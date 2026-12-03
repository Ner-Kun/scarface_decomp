// verify: python portal/verify.py reports/to_submit/pc_00443AE0.cpp --va 0x00443AE0 --bin pc --match '??1Class_00443AE0@@'
// bin: pc
// va: 0x00443AE0
// what: Destructor of a class without type information: calls its function 0x004C0290, then the destructor of its base (0x004C03D0).
// unit: the class has no type information; it and its base are named for their destructors
// tool: claude-fable-5-2

// The base class. It has no type information; it is named for its destructor, 0x004C03D0.
struct Class_004C03D0
{
    ~Class_004C03D0();
    void sub_004C0290();
    int m_Field00;
};

// Named for this destructor: the class has no type information either.
struct Class_00443AE0 : public Class_004C03D0
{
    ~Class_00443AE0();
};

Class_00443AE0::~Class_00443AE0()
{
    sub_004C0290();
}
