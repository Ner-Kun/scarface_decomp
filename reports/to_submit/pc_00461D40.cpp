// verify: python portal/verify.py reports/to_submit/pc_00461D40.cpp --va 0x00461D40 --bin pc --match 'sub_00461D40'
// bin: pc
// va: 0x00461D40
// what: Returns bit 0 of the flags byte at +0x81 of the object at +0x3C of the global 0x475768; false when there is none.
// how: twin
// unit: byte twin of xb 0x000480A0 (xb_000480A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Object_00461D40
{
    char m_pad00[0x81];
    unsigned char m_Flag0 : 1;   // +0x81
};

struct Holder_00461D40
{
    char m_pad00[0x3C];
    Object_00461D40* m_Field3C;  // +0x3C
};

extern "C" Holder_00461D40* DAT_008111D0;

bool __cdecl sub_00461D40()
{
    Object_00461D40* object = DAT_008111D0->m_Field3C;
    if (object) {
        return object->m_Flag0;
    }
    return false;
}
