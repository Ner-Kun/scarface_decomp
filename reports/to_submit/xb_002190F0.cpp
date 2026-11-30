// verify: python portal/verify.py reports/to_submit/xb_002190F0.cpp --va 0x002190F0 --bin xb --match 'sub_002190F0@Class_002190F0'
// bin: xb
// va: 0x002190F0
// what: Says whether the value at +0x10 equals the one at +0x190 of the object the global 0x48A9D8 points to; false when there is none.
// unit: twin of 0x00164490 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Global_002190F0
{
    char m_pad00[0x190];
    int m_Field190;              // +0x190
};

extern "C" Global_002190F0* DAT_0048A9D8;

class Class_002190F0
{
public:
    bool sub_002190F0();
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

bool Class_002190F0::sub_002190F0()
{
    Global_002190F0* global = DAT_0048A9D8;
    if (global) {
        return m_Field10 == global->m_Field190;
    }
    return false;
}
