struct Granny {
    int g;

    virtual ~Granny() = default;
};

struct Mom : virtual Granny {
    int m;
};

struct Dad : virtual Granny {
    int d;
};

struct Son : Mom, Dad {
    int s;
};

// clang-format off

// Son: | ptr | m | ... | ptr | d | s | ptr | g |

// voffset - offset to Granny (virtual parent)
// thunk - before calling function change starting object address

// | class          | voffset | top offset | typeinfo      | funcs               |
// | Son ptr        | 32      | 0          | Son::typeinfo | Son::~Son()         |
// | Dad-in-Son ptr | 16      | 16         | Son::typeinfo | Son::~Son() (thunk) |
// | Granny-in-Son  | -       | 32         | Son::typeinfo | Son::~Son() (thunk) |

// clang-format on

static_assert(sizeof(Son) == 48);
