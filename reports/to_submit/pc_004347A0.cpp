// verify: python portal/verify.py reports/to_submit/pc_004347A0.cpp --va 0x004347A0 --bin pc --match '??1Class_004347A0@@'
// bin: pc
// va: 0x004347A0
// what: Destructor of Class_004347A0: runs the destructors of the members at +0x5C (0x005E1BB0), +0x30 (0x004AC540).
// unit: Class_004347A0::~Class_004347A0; the class has no type information and is named for this destructor
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004AC540.
struct Class_004AC540
{
    ~Class_004AC540();
    char m_Field00;
};

// The member at +0x5C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_004347A0_Part5C
{
    ~Class_004347A0_Part5C();
    char m_Field00;
};

struct Class_004347A0
{
public:
    ~Class_004347A0();
    char m_pad00[0x30];
    ::Class_004AC540 m_Field30;      // +0x30
    char m_pad31[0x2B];
    ::Class_004347A0_Part5C m_Field5C;      // +0x5C
};

Class_004347A0::~Class_004347A0()
{
}
