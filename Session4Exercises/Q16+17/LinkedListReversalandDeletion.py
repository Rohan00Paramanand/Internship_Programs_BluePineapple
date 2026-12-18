
# Reverse a linked list and delete a node from it

class Node:
    def __init__(self, value):
        self.value = value
        self.next = None


def createNode(value):
    return Node(value)


def reverseList(head):
    prev = None
    current = head

    while current is not None:
        next_node = current.next
        current.next = prev

        prev = current
        current = next_node

    return prev


def appendNode(head, value):
    newNode = createNode(value)

    if head is None:
        return newNode

    temp = head
    while temp.next is not None:
        temp = temp.next

    temp.next = newNode
    return head


def deleteNode(node):
    if node is None or node.next is None:
        return

    temp = node.next
    node.value = temp.value
    node.next = temp.next


def printList(head):
    while head is not None:
        print(head.value, end=" -> ")
        head = head.next

    print("NULL")


def main():
    head = None

    numberOfNodes = int(input("Enter number of nodes: "))

    if numberOfNodes < 0:
        print("Please enter a valid positive number")
        return

    for i in range(numberOfNodes):
        val = int(input(f"Enter value for node {i + 1}: "))
        head = appendNode(head, val)

    print("\nCreated Linked List: ", end="")
    printList(head)

    head = reverseList(head)

    print("Reversed List: ", end="")
    printList(head)

    target = int(input("Enter node to delete: "))

    current = head

    while current is not None and current.value != target:
        current = current.next

    if current is not None and current.next is not None:
        deleteNode(current)

        print(f"List after deleting {target}: ", end="")
        printList(head)

    elif current is not None and current.next is None:
        print("Cannot delete the last node using this method")

    else:
        print("Value not found in list")


if __name__ == "__main__":
    main()
