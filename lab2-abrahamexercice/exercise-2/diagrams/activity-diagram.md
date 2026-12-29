# Login Activity Diagram

flowchart TD
    A([Start]) --> B[Enter username and password]
    B --> C{Valid credentials?}
    C -->|Yes| D[Login successful]
    D --> E([End])
    C -->|No| F[Display error message]
    F --> B