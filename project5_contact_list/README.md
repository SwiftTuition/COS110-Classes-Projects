# Project 5: Contact List Manager

**Difficulty:** EO2
**Topic:** Complex Classes with Dynamic Arrays

## Learning Objectives

- Manage multiple pointer members in a class
- Work with dynamic arrays in classes
- Implement add/remove functionality
- Practice complex state management
- Combine all classes concepts

## Problem Statement

Create a ContactList class that stores contacts dynamically. Each contact has a name and phone number. The list should grow as contacts are added.

## Requirements

- ContactList class with dynamic Contact array
- Contact class with name and phone
- setup() to initialise the list
- addContact() to add new contacts
- displayAll() to show all contacts
- search() to find contacts by name
- cleanup() to deallocate memory
- Manual memory management (no constructors/destructors)

## Sample Output

```
=== Contact List Manager ===

How many contacts initially? 2

Contact List created.

=== Menu ===
1. Add contact
2. Display all contacts
3. Search contact
4. Exit

Choice: 1
Name: John Smith
Phone: 0821234567
Contact added!

Choice: 2

=== All Contacts ===
1. John Smith - 0821234567
2. Sarah Jones - 0837654321

Choice: 3
Search name: John
Found: John Smith - 0821234567

Choice: 4
Memory cleaned up. Goodbye!
```

## Compilation

```bash
make
./contact_list
```

## Challenge

This project requires managing a dynamic array within a class. You'll need to allocate, resize (optional), and deallocate the array properly. This is the most complex project - attempt it after completing Projects 1-4.
