// verify: python portal/verify.py reports/to_submit/pc_005725D0.cpp --va 0x005725D0 --bin pc --match 'sub_005725D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005725D0
// what: Says whether the time stamp at 0x0048A9E0 plus 10000 is above the clock value at +0x2C of the object at the global 0x4879E8.
// how: twin
// unit: same source as xb 0x00164090 (xb_00164090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Clock_005725D0
{
    char m_pad00[0x2C];
    unsigned int m_Field2C;      // +0x2C
};

extern "C" unsigned int DAT_00825A80;
extern "C" Clock_005725D0* DAT_0080AC04;

bool __cdecl sub_005725D0()
{
    if (DAT_00825A80 + 10000 > DAT_0080AC04->m_Field2C) {
        return true;
    }
    return false;
}
