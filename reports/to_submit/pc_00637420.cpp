// verify: python portal/verify.py reports/to_submit/pc_00637420.cpp --va 0x00637420 --bin pc --match 'sub_00637420'
// bin: pc
// va: 0x00637420
// unit: byte twin of xb 0x002180F0 (sub_002180F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00637420 (0x002180F0, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_004D0C40(int);
};

struct Field648
{
    void sub_004BF5B0(int);
};

struct Object
{
    void sub_0059BF00();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00637420
{
public:
    void sub_00637420();
    char m_pad00[0x48];
    Field48 m_Field48; // +0x48
    char m_pad49[0x5FF];
    Field648 m_Field648; // +0x648
};

void Class_00637420::sub_00637420()
{
    if (sub_00443A00(*(int*)((char*)this + 0x648))) {
        m_Field48.sub_004D0C40(sub_00443A00(*(int*)((char*)this + 0x648)));
        ((Object*)sub_00443A00(*(int*)((char*)this + 0x648)))->sub_0059BF00();
        m_Field648.sub_004BF5B0(0);
    }
}
