// verify: python portal/verify.py reports/to_submit/pc_006383C0.cpp --va 0x006383C0 --bin pc --match 'sub_006383C0@Class_006383C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006383C0
// what: Says whether the value at +0x10 equals the one at +0x190 of the object the global 0x48A9D8 points to; false when there is none.
// how: twin
// unit: same source as xb 0x002190F0 (xb_002190F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Global_006383C0
{
    char m_pad00[0x190];
    int m_Field190;              // +0x190
};

extern "C" Global_006383C0* DAT_00825A78;

class Class_006383C0
{
public:
    bool sub_006383C0();
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

bool Class_006383C0::sub_006383C0()
{
    Global_006383C0* global = DAT_00825A78;
    if (global) {
        return m_Field10 == global->m_Field190;
    }
    return false;
}
