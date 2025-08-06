Объяснение
HasHashMethod<T>: проверяет, что у типа T есть метод hash(), возвращающий что-то, что можно привести к long.
HasToStringMethod<T>: проверяет, что у T есть метод toString(), возвращающий std::string.
NoVirtualDestructor<T>: использует std::is_virtual_destructor_v<T>, чтобы убедиться, что деструктор не виртуальный.
