// verify: python portal/verify.py reports/to_submit/pc_0055EFA0.cpp --va 0x0055EFA0 --bin pc --match 'sub_0055EFA0@Class_0055EFA0'
// bin: pc
// va: 0x0055EFA0
// what: Returns the global at 0x48A21C when it is set, otherwise the field at +0xB0.
// how: twin
// unit: byte twin of xb 0x0014FF50 (xb_0014FF50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_008251AC;

class Class_0055EFA0
{
public:
    int sub_0055EFA0();
    char m_pad00[0xB0];
    int m_FieldB0;               // +0xB0
};

int Class_0055EFA0::sub_0055EFA0()
{
    if (DAT_008251AC)
        return DAT_008251AC;
    return m_FieldB0;
}
