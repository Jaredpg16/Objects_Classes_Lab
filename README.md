# Book Class (Example)

A C++ class for representing a book in a library system.

## Data Dictionary

| Attribute     | Data Type     | Description                    |
|---------------|---------------|--------------------------------|
| `title`       | `std::string` | The book's title.              |
| `author`      | `std::string` | The book's author.             |
| `isbn`        | `std::string` | Unique ISBN identifier.        |
| `isAvailable` | `bool`        | If the book is available.      |

## Methods List

| Method Signature             | Return Type   | Description               |
|------------------------------|---------------|---------------------------|
| `Book()`                     | (Constructor) | Default constructor.      |
| `Book(title, author, isbn)`  | (Constructor) | Parameterized constructor.|
| `getTitle() const`           | `std::string` | Gets the book's title.    |
| `getAuthor() const`          | `std::string` | Gets the book's author.   |
| `isAvailable() const`        | `bool`        | Checks if available.      |
| `checkOut()`                 | `void`        | Checks out the book.      |
| `returnBook()`               | `void`        | Returns the book.         |