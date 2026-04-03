#                     () ()
#bianry search tree  / ^_^ \ 
#                      ( )
class Node:
    def __init__(self,key):
        self.left = None
        self.right = None
        self.val = key

class BST:
    def __init__(self):
        self.root = None

    #insert Function
    def insert (self,key):
        new_node = Node (key)
        if self.root is None:
            self.root = new_node
            return self.root
        else:
            current = self.root
            while True:
                if key < current.val:
                    if current.left is None:
                        current.left = new_node
                        return self.root
                    current = current.left
                else:
                    if current.right is None:
                        current.right = new_node
                        return self.root
                    current = current.right

    #Search Function
    def search (self,key):
        current = self.root
        while current:
            if current.val == key:
                return current
            elif key < current.val:
                current = current.left
            else:
                current = current.right
        return None

    #delete without recursion
    def delete (self,root,key):
        if root is None:
            print("Tree is Empty")
            return None
        parent = None
        current = root
        #find the node to be deleted and its parent
        while current and current.val!= key:
            parent = current
            if key < current.val:
                current = current.left
            else:
                current = current.right
        if current is None : # key not found
            print(f"key {key} not found in the tree")
            return root
        #Node with no child
        if current.left is None and current.right is None:
            if root.val == key:
                return None
            elif parent.left == current:
                parent.left = None
            else:
                parent.right = None
            deleted_node = current
            print("Deleted node:",deleted_node.val)

        elif current.left is None: #Node with right child only
            if root.val == key:
                root = current.right
            elif parent.left == current:
                parent.left = current.right
            else:
                parent.right = current.right
            deleted_node = current
            print("Deleted node:",deleted_node.val)

        else:
            parent = current
            successor = current.right
            while successor.left:
                parent = successor
                successor = successor.left
            current.val = successor.val
            if parent.left == successor:
                parent.left = successor.right
            else:
                parent.right = successor.right
        return root

    #Traversal
    #inorder traversal
    def inorder(self,root):
        if root:
            self.inorder(root.left)
            print(root.val , end=' ')
            self.inorder(root.right)
    
    def preorder(self,root):
        if root:
            print(root.val , end=' ')
            self.preorder(root.left)
            self.preorder(root.right)

    def postorder(self,root):
        if root:
            self.postorder(root.left)
            self.postorder(root.right)
            print(root.val , end =' ')

    #level Order
    #level order traversal using a queue
    def level_order(self,root):
        if not root:
            return []
        queue = [root]
        result = []
        while queue:
            current = queue.pop(0)
            result.append(current.val)
            if current.left:
                queue.append(current.left)
            if current.right:
                queue.append(current.right)
        return result
    #Height of Tree
    #Calculate the height of the tree
    def height (self,node):
        if node is None:
            return -1
        else:
            left_height = self.height(node.left)
            right_height = self.height(node.right)
            return max(left_height,right_height)+1

    #Mirror and copy of tree
    #mirror the tree
    def mirror (self,root):
        if root:
            temp = root.left
            root.left = root.right
            root.right = temp
            self.mirror(root.left)
            self.mirror(root.right)

    #Copy the tree
    def copy(self,root):
        if root is None:
            return None
        new_node = Node(root.val)
        new_node.left = self.copy(root.left)
        new_node.right = self.copy(root.right)
        return new_node
    #Find leaf nodes
    #Display leaf nodes
    def display_leaf_nodes(self,root):
        if root is None:
            return
        if root.left is None and root.right is None:
            print(root.val,end=' ')
        self.display_leaf_nodes(root.left)
        self.display_leaf_nodes(root.right)

    #Class BST ends here

#Main function to test the BST class
def main():
    bst = BST()
    while True:
        print("\n Binary search Tree operations:")
        print("1.Insert")
        print("2.Search")
        print("3.Delete")
        print("4.Inorder traversal")
        print("5.Preorder traversal")
        print("6.Postorder traversal")
        print("7. Level Order Traversal")
        print("8.Height of Tree")
        print("9.Mirror Tree")
        print("10.Copy Tree")
        print("11.Display leaf Nodes")
        print("12.Exit")

        choice = int(input("Enter your choice:"))
        if choice == 1:
            key = int(input("Enter the value to insert:"))
            bst.root = bst.insert(key)
        elif choice == 2 :
            key = int(input("Enter the value to search:"))
            result = bst.search(key)
            if result:
                print(f"Found:{result.val}")
            else:
                print("Not Found")
        elif choice == 3 :
            key = int(input("Enter the value to delete:"))
            bst.root = bst.delete(bst.root,key)
            bst.inorder(bst.root)
        elif choice == 4:
            print("Inorder traversal:",end= '')
            bst.inorder(bst.root)
            print()
        elif choice == 5:
            print("preorder traversal:",end= '')
            bst.preorder(bst.root)
            print()
        elif choice == 6:
            print("postorder traversal:",end= '')
            bst.postorder(bst.root)
            print()
        elif choice == 7:
            print("Level Order Traversal",bst.level_order(bst.root))
        elif choice == 8:
            height = bst.height(bst.root)
            print(height)
        elif choice == 9:
            bst.mirror(bst.root)
            print("Tree mirror")
            bst.inorder(bst.root)
            print()
        elif choice == 10:
            copied_tree = bst.copy(bst.root)
            if copied_tree:
                print("Tree copied successfully")
                bst.inorder(copied_tree)
                print()
        elif choice == 11:
            print("Leaf NodesL:",end = '')
            bst.display_leaf_nodes(bst.root)
            print()
        elif choice == 12:
            print("Existing..")
            break
        else:
            print("Invalid Choice , please try again")
main()