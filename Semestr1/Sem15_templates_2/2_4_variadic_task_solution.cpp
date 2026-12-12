// For nested expansions, each occurrence of args belongs to the innermost
// expansion that encloses it.

////////////////////////////////////////////////////////////////////////////////

// Foo(Foo(args...) + Foo(args)...)

// Foo(Foo(1, 2, 3) + Foo(1) +
//     Foo(1, 2, 3) + Foo(2) +
//     Foo(1, 2, 3) + Foo(3))

////////////////////////////////////////////////////////////////////////////////

// Foo(Foo(args, args...)...)

// Foo(Foo(1, 1, 2, 3),
//     Foo(2, 1, 2, 3),
//     Foo(3, 1, 1, 3))

// Foo(7, 8, 9) = 24
