// verify: python portal/verify.py reports/to_submit/xb_00253690.cpp --va 0x00253690 --bin xb --match 'sub_00253690@Class_00253690'
// bin: xb
// va: 0x00253690
// what: Passes the three values of the 12-byte block it is given by value on to 0x2533B0 of the object at +0x18.
// unit: twin of 0x00292B90 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_002533B0
{
public:
    void sub_002533B0(int a1, int a2, int a3);
};

// Twelve bytes passed by value (the caller's three stack slots are one object).
struct Block_00253690
{
    int m_Field00;
    int m_Field04;
    int m_Field08;
};

class Class_00253690
{
public:
    void sub_00253690(Block_00253690 block);
    char m_pad00[0x18];
    Class_002533B0* m_Field18;   // +0x18
};

void Class_00253690::sub_00253690(Block_00253690 block)
{
    m_Field18->sub_002533B0(block.m_Field00, block.m_Field04, block.m_Field08);
}
