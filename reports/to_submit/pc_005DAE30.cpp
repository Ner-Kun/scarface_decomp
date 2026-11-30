// verify: python portal/verify.py reports/to_submit/pc_005DAE30.cpp --va 0x005DAE30 --bin pc --match 'sub_005DAE30@Class_005DAE30'
// bin: pc
// va: 0x005DAE30
// what: Returns true when bit 0 of the flags byte at +0x24 is clear.
// how: twin
// unit: byte twin of xb 0x001C4670 (xb_001C4670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005DAE30
{
public:
    bool sub_005DAE30();
    char m_pad00[0x24];
    unsigned char m_Flag0 : 1;   // +0x24
};

bool Class_005DAE30::sub_005DAE30()
{
    if (m_Flag0) {
        return false;
    }
    return true;
}
