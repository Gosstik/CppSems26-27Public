// clang-format off

// Polymorphism and virtual functions

// 1. Simple example with Base& b = d; and geometry area
// 2. virtual can be only in Base
// 3. virtual dtor
// 4. virtual with const/non-const - override and final (required only for CE)
// 5. private with virtual
// 6. Son -> Mom, Dad; inside Mom virtual Foo, inside Dad not, on Son override
// 7. final in inheritance
// 8. Abstract classes
//   - pure virtual function (Shape and Square as an example)
//   - cannot create object
//   - use qualifier s.Shape::Area()
//   - definition for pure virtual method
// 9. dynamic_cast<Derived&> - RE instead of UB with static_cast, virtual is required
//   - RE instead of UB with static_cast, virtual is required
//   - ??? static_cast can still be used ???
//   - for any cast different from parent -> base source type should be polymorphic
// 10. RTTI: typeid, std::typeinfo, ==, name(), c++filt -t <mangled_name>
// 11. if with initializer
// 12. dynamic_cast to void* can ALWAYS be done for polymorphic type

// clang-format on
