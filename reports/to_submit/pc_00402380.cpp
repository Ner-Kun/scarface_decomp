// verify: python portal/verify.py reports/to_submit/pc_00402380.cpp --va 0x00402380 --bin pc --match '??1Class_00402380@@'
// bin: pc
// va: 0x00402380
// what: Destructor of Class_00402380: runs the destructors of the members at +0x1C (0x005E1BB0), +0x18 (0x005E1BB0).
// unit: Class_00402380::~Class_00402380; the class has no type information and is named for this destructor
// tool: claude-fable-5-2

// The member at +0x18: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00402380_Part18
{
    ~Class_00402380_Part18();
    char m_Field00;
};

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00402380_Part1C
{
    ~Class_00402380_Part1C();
    char m_Field00;
};

struct Class_00402380
{
public:
    ~Class_00402380();
    char m_pad00[0x18];
    ::Class_00402380_Part18 m_Field18;      // +0x18
    char m_pad19[0x3];
    ::Class_00402380_Part1C m_Field1C;      // +0x1C
};

Class_00402380::~Class_00402380()
{
}
