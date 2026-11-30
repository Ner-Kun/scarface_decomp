// verify: python portal/verify.py reports/to_submit/xb_00172A80.cpp --va 0x00172A80 --bin xb --match 'sub_00172A80'
// bin: xb
// va: 0x00172A80
// what: Returns 1 when +0x00 is set, the handle at +0x90 resolves (0x2AC90) and the resolved object has 1 at +0xC8; otherwise 0.
// unit: twin of 0x00172AD0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// What the handle at +0x90 resolves to.
struct Object_00172A80
{
    int GetFieldC8() { return m_FieldC8; }
    char m_pad00[0xC8];
    int m_FieldC8;               // +0xC8
};

extern "C" Object_00172A80* __cdecl sub_0002AC90(int handle);

class Class_00172A80
{
public:
    int sub_00172A80();
    int m_Field00;               // +0x00
    char m_pad04[0x8C];
    int m_Field90;               // +0x90
};

int Class_00172A80::sub_00172A80()
{
    Object_00172A80* object = sub_0002AC90(m_Field90);
    if (m_Field00 && object) {
        if (sub_0002AC90(m_Field90)->GetFieldC8() == 1) {
            return 1;
        }
    }
    return 0;
}
