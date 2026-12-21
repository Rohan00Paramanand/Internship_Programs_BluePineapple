# Todo list, CRUD, json manipulation

import json

def read_data():
    try:
        with open("Session4Exercises/Q21/list.json", "r", encoding="utf-8") as file:
            data = json.load(file)
            return data

    except (FileNotFoundError, json.JSONDecodeError):
        return []
    
    except Exception as e:
        print(f"An exception occurred: {e}")
        return []

def write_data(tasks):
    try:
        with open("Session4Exercises/Q21/list.json", "w", encoding="utf-8") as file:
            json.dump(tasks, file, indent=4)
    except Exception as e:
        return f"An exception occurred: {e}"


def get_inputs(task_id):
    name = input("Enter task name: ")
    desc = input("Enter task description: ")
    deadline = input("Enter task deadline: ")
    status = bool(input("Enter task status (Leave blank if incomplete): "))

    return {
        "taskId": task_id,
        "taskName": name,
        "taskDescription": desc,
        "taskDeadline": deadline,
        "taskStatus": status
    }

def print_tasks(tasks):
    if not tasks:
        print("\nNo tasks found.")
        return
    print("\n----- Current Tasks ----- ")
    for t in tasks:
        status_text = "Completed" if t["taskStatus"] else "Incomplete"
        print(f"[{t['taskId']}] {t['taskName']} - {t['taskDescription']} (Due: {t['taskDeadline']}) | Status: {status_text}")

def crud():

    # Task Structure
    # taskId, taskName, taskDescription, taskDeadline, taskStatus

    while True:

        print(" ----- JSON CRUD Operations (TODO List) ----- ")
        print("1. Read Tasks\n2. Create new Tasks (Warning: Overrides existing data)\n3. Add Task\n4. Mark Task as Completed (id)\n5. Delete Task (id)\n6: Exit")
        
        try:
            choice = int(input("> "))
        except ValueError:
            print("\nPlease enter a valid number from the options")
            continue

        if choice == 6:
            print("Exiting")
            return

        elif choice == 1:
            tasks = read_data()
            print_tasks(tasks)

        elif choice == 2:
            tasks = []
            try:
                tasks_count = int(input("Enter number of tasks to add: "))
                for i in range(tasks_count):
                    print(f"Task {i + 1}:")
                    tasks.append(get_inputs(i + 1))
                write_data(tasks)
                print("\nNew task list saved")
            except ValueError:
                print("\nInvalid number entered")

        elif choice == 3:
            tasks = read_data()

            next_id = max([t["taskId"] for t in tasks], default=0) + 1
            new_task = get_inputs(next_id)
            tasks.append(new_task)
            write_data(tasks)
            print(f"\nTask added with ID: {next_id}")

        elif choice == 4:
            tasks = read_data()
            print_tasks(tasks)
            try:
                target_id = int(input("Enter the ID of the task to mark as completed: "))
                found = False
                for t in tasks:
                    if t["taskId"] == target_id:
                        t["taskStatus"] = True
                        found = True
                        break
                if found:
                    write_data(tasks)
                    print(f"\nTask {target_id} marked as completed")
                else:
                    print(f"\nNo task found with ID {target_id}")

            except ValueError:
                print("Invalid ID entered")

        elif choice == 5:
            tasks = read_data()
            print_tasks(tasks)
            try:
                target_id = int(input("Enter ID of task to delete: "))
                updated_tasks = [t for t in tasks if t["taskId"] != target_id]
                if len(updated_tasks) < len(tasks):
                    write_data(updated_tasks)
                    print(f"\nTask {target_id} deleted")
                else:
                    print(f"\nNo task found with ID {target_id}")

            except ValueError:
                print("\nPlease enter a valid number")

        else:
            print("\nInvalid number entered. Please enter a number within the choices provided")


crud()