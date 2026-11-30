// verify: python portal/verify.py reports/to_submit/pc_0059BF00.cpp --va 0x0059BF00 --bin pc --match 'sub_0059BF00'
// bin: pc
// va: 0x0059BF00
// unit: byte twin of xb 0x00188410 (sub_00188410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0059BF00 (0x00188410, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field74
{
    void sub_00435F00();
    bool sub_0041A280();
    void sub_00435F80();
};

struct Field8C
{
    void sub_004BF5B0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_0059BF00
{
public:
    void sub_0059BF00();
    void sub_0059BB50(int);
    char m_pad00[0x74];
    Field74 m_Field74; // +0x74
    char m_pad75[0x17];
    Field8C m_Field8C; // +0x8C
};

void Class_0059BF00::sub_0059BF00()
{
    if (m_Field74.sub_0041A280()) {
        if (sub_00443A00(*(int*)((char*)this + 0x8C))) {
            sub_0059BB50(0);
            m_Field74.sub_00435F00();
            m_Field74.sub_00435F80();
            m_Field8C.sub_004BF5B0(0);
        }
    }
}
