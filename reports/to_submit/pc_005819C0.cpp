// verify: python portal/verify.py reports/to_submit/pc_005819C0.cpp --va 0x005819C0 --bin pc --match 'sub_005819C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005819C0
// what: Returns 1 when +0x00 is set, the handle at +0x90 resolves (0x2AC90) and the resolved object has 1 at +0xC8; otherwise 0.
// how: twin
// unit: same source as xb 0x00172A80 (xb_00172A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

// What the handle at +0x90 resolves to.
struct Object_005819C0
{
    int GetFieldC8() { return m_FieldC8; }
    char m_pad00[0xC8];
    int m_FieldC8;               // +0xC8
};

extern "C" Object_005819C0* __cdecl sub_00443A00(int handle);

class Class_005819C0
{
public:
    int sub_005819C0();
    int m_Field00;               // +0x00
    char m_pad04[0x8C];
    int m_Field90;               // +0x90
};

int Class_005819C0::sub_005819C0()
{
    Object_005819C0* object = sub_00443A00(m_Field90);
    if (m_Field00 && object) {
        if (sub_00443A00(m_Field90)->GetFieldC8() == 1) {
            return 1;
        }
    }
    return 0;
}
