// Mimic ls or dir command in console, give user options for the parameters available

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <conio.h>

char history[10][256];
int history_count = 0;

void run_command(const char *cmd) {
    char output[512];
    char full_cmd[256];
    
    snprintf(full_cmd, sizeof(full_cmd), "%s 2>&1", cmd);
    
    FILE *pipe = popen(full_cmd, "r");
    if (!pipe) {
        printf("Failed to execute command.\n");
        return;
    }
    
    while (fgets(output, sizeof(output), pipe) != NULL) {
        printf("%s", output);
    }
    
    pclose(pipe);
}

void add_history(const char *cmd) {
    if (history_count < 10) {
        strcpy(history[history_count], cmd);
        history_count++;
    }
    else {
        for (int i = 1; i < 10; i++) {
            strcpy(history[i - 1], history[i]);
        }
        
        strcpy(history[9], cmd);
    }
}

void get_input(char *input) {
    int pos = 0;
    int history_pos = history_count;
    int ch;

    input[0] = '\0';

    while (1) {
        ch = getch();

        // Enter
        if (ch == 13) {
            input[pos] = '\0';
            printf("\n");
            break;
        }

        // Backspace
        else if (ch == 8) {
            if (pos > 0) {
                pos--;
                input[pos] = '\0';
                printf("\b \b");
            }
        }

        // Arrow keys
        else if (ch == 0 || ch == 224) {
            int arrow = getch();

            // Up
            if (arrow == 72) {
                if (history_pos > 0) {
                    history_pos--;

                    strcpy(input, history[history_pos]);
                    pos = strlen(input);

                    printf("\rC-Shell> %s", input);
                }
            }

            // Down
            else if (arrow == 80 && history_pos < history_count) {

                if (history_pos < history_count - 1) {
                    history_pos++;
                    strcpy(input, history[history_pos]);
                }
                else {
                    history_pos = history_count;
                    input[0] = '\0';
                }

                pos = strlen(input);

                printf("\rC-Shell> %-255s", "");
                printf("\rC-Shell> %s", input);
            }
        }

        else if (ch >= 32 && ch <= 126) {
            if (pos < 255) {
                input[pos++] = ch;
                input[pos] = '\0';
                putchar(ch);
            }
        }
    }
}

int main()
{
    char input[256];

    printf("Windows Console Mimicry (Type 'help' for commands')\n");
    
    while (1) {
        printf("C-Shell> ");
        
        get_input(input);
                
        if (strlen(input) == 0) {
            continue;
        } else if (strcmp(input, "exit") == 0) {
            break;
        } else if (strcmp(input, "cls") == 0) {
            system("cls");
        } else if (strcmp(input, "help") == 0) {
            run_command("help");
        } else {
            run_command(input);
        }

        add_history(input);
    }
    
    return 0;
}
