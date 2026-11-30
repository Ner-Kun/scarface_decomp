// bin: xb
// va: 0x002994B0
// what: Constructor-like set-up: stores its two arguments at +0x00 and +0x04, runs 0x299400 and returns the object.
// unit: twin of 0x002924F0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_002994B0
{
public:
    Class_002994B0* sub_002994B0(int a1, int a2);
    void sub_00299400();
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
};

Class_002994B0* Class_002994B0::sub_002994B0(int a1, int a2)
{
    m_Field04 = a2;
    m_Field00 = a1;
    sub_00299400();
    return this;
}
