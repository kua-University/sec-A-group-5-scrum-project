# Library Management System

## Use Case Diagram

flowchart LR
    L[Librarian]
    M[Member]

    A([Add Book])
    B([Borrow Book])
    C([Return Book])
    D([Search Book])

    L --- A
    L --- B
    L --- C
    M --- B
    M --- C
    M --- D