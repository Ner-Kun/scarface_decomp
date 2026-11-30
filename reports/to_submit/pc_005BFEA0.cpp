// verify: python portal/verify.py reports/to_submit/pc_005BFEA0.cpp --va 0x005BFEA0 --bin pc --match 'HUDElement2_IsActive'
// bin: pc
// va: 0x005BFEA0
// what: Script command HUDElement2::IsActive: returns bit 3 of the flags byte at +0x60 of the element it is given.
// how: twin
// unit: same source as xb 0x001BD100 (xb_001BD100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Class_005BFEA0
{
    char m_pad00[0x60];
    unsigned char m_Flag0 : 1;   // +0x60
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

namespace Script {

bool __cdecl HUDElement2_IsActive(Class_005BFEA0* element)
{
    return element->m_Flag3;
}

}
