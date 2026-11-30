// verify: python portal/verify.py reports/to_submit/pc_00575230.cpp --va 0x00575230 --bin pc --match 'sub_00575230'
// bin: pc
// va: 0x00575230
// unit: byte twin of xb 0x00166940 (sub_00166940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00575230 (0x00166940, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2E8
{
    void sub_005859A0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00575230
{
public:
    void sub_00575230();
    char m_pad00[0x2E8];
    Field2E8 m_Field2E8; // +0x2E8
    char m_pad2E9[0x8F];
    int m_Field378; // +0x378
};

void Class_00575230::sub_00575230()
{
    if (sub_00443A00(m_Field378)) {
        m_Field2E8.sub_005859A0();
        return;
    }
}
