// bin: xb
// va: 0x0023AE40
// what: Passes its two arguments on to 0x23ADD0 of the same object, with the value at +0x20 put in first.
// unit: twin of 0x00253690 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0023AE40
{
public:
    void sub_0023AE40(int a1, int a2);
    void sub_0023ADD0(int a1, int a2, int a3);
    char m_pad00[0x20];
    int m_Field20;               // +0x20
};

void Class_0023AE40::sub_0023AE40(int a1, int a2)
{
    sub_0023ADD0(m_Field20, a1, a2);
}
