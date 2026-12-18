# Tower of Hanoi

def tower_of_hanoi(n, source, target, auxiliary):
    if n == 1:
        print(f"Move disk 1 from {source} to {target}")
        return
    tower_of_hanoi(n - 1, source, auxiliary, target)
    print(f"Move disk {n} from {source} to {target}")
    tower_of_hanoi(n - 1, auxiliary, target, source)

    return "\nTotal moves: " + str(2 ** n - 1)

print(tower_of_hanoi(int(input("Enter the number of disks: ")), 'A', 'C', 'B'))