// verify: python portal/verify.py reports/to_submit/xb_001BD100.cpp --va 0x001BD100 --bin xb --match 'HUDElement2_IsActive'
// bin: xb
// va: 0x001BD100
// what: Script command HUDElement2::IsActive: returns bit 3 of the flags byte at +0x60 of the element it is given.
// unit: twin of 0x001D2870 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Class_001BD100
{
    char m_pad00[0x60];
    unsigned char m_Flag0 : 1;   // +0x60
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

namespace Script {

bool __cdecl HUDElement2_IsActive(Class_001BD100* element)
{
    return element->m_Flag3;
}

}
