// Mimic ls or dir command in console, give user options for the parameters available

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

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

int main()
{
    char input[256];

    printf("Windows Console Mimicry (Type 'help' for commands')\n");
    
    while (1) {
        printf("C-Shell> ");
        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }
        
        input[strcspn(input, "\r\n")] = '\0';
        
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
    }
    
    return 0;
}
