# To-Do List Class Diagram

classDiagram
    class User {
        +int id
        +string name
        +addTask()
        +deleteTask()
    }

    class Task {
        +int id
        +string title
        +boolean completed
        +markComplete()
    }

    User "1" --> "*" Task