// clang-format off

// Inheritance

// Some types are special case of other class (animals, geometry).

// 1. protected access modifier
// 2. public/protected/private inheritance
// 3. class vs struct (private and public inheritance by default)
// 4. Granny/Mom/Son with protected Granny
// 5. friend with inheritance (fritnd int main() in Granny)
// 6. accept Granny inside Son method
// 7. Difference: accessible and visible
//   - same method name in Base and Derived
//   - different overloading in Base and Derived
//   - private has no effect to that
//   - using for method
//   - using of protected/private methods in public block
//   - same fields names
//   - all fields are presented independently of access modifiers
//   - using for field (CE if field with same name already in Derived)
//   - accept Granny in Son method when Mom: private Granny
// 8. Memory layout - EBO
// 9. Pass Derive& to Base& - same with const/non-const objects
// 10. Ctors and dtors in case of inheritance
//   - Call ctor of Base in member initializer list (no default ctor in Base)
//   - Order of ctors/dtors with inheritance
//   - using Base ctors
//   - copy ctor in case of using Base::Base (are generated, not from using, otherwise Derived can be created from Base)
// 11. Inheritance casts
//   - Pass Derive& to Base&
//   - slicing
//   - "cast tables" (implicit/static/reinterpret with Base -> Derived and Derived -> Base and public/private inheritance)
// 12. Multiple inheritance
//   - cannot inherit from class two times (in class declaration)
//   - static_cast to Dad& change address
//   - iostream - example of multiple inheritance in stdlib
//   - diamond problem
//   - memory layout (size)
//   - accessing Granny fields, cast to Granny
//   - cast Mom -> Dad (CE)
//   - inaccessible base
//   - sizeof pointer to member
// 13. Virtual inheritance
//   - memory layout, sizeof
//   - vtable (several virtual Bases - only one pointer to vtable)
//   - pointers in vtable store offset to Base class layout
//   - static_cast<Granny&>(son) - OK
//   - static_cast<Son&>(granny) - CE
//   - !!! In case of Mom is part of Granny - it stores pointer to MomInSon vtable (offset of Dad from the object start)
//   - virtual Mom and virtual Dad (not Granny)
//   - one virtual + one non-virtual Granny

// clang-format on
