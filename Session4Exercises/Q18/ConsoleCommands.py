# Mimic ls or dir command in console, give user options for the parameters available

import subprocess

def run_command(command):
    try:
        result = subprocess.run(command, shell=True, check=True, stdout=subprocess.PIPE, stderr=subprocess.PIPE)
        return result.stdout.decode('utf-8')

    except subprocess.CalledProcessError as e:
        return f"Error executing command: {e.stderr.decode('utf-8')}"

def main():
    while True:
        command = input("Python-Shell> ")
        output = run_command(command)   
        print(output)

if __name__ == "__main__":
    main()