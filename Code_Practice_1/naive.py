def naive():
    t = input("Enter text: ")
    p = input("Enter pattern: ")

    n = len(t)
    m = len(p)
    found = False

    for i in range(n-m+1):
        j = 0
        while j<m and p[j] == t[i+j]:
            j = j+1
            if j == m:
                print(f"Pattern found in index {i}")
                found = True
                if not found:
                    print("Pattern not found.")
if __name__ == "__main__":
    naive() 