// verify: python portal/verify.py reports/to_submit/pc_00582D70.cpp --va 0x00582D70 --bin pc --match 'sub_00582D70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00582D70
// unit: same source as xb 0x001739B0 (sub_001739B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00582D70 (0x001739B0, 124 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field90
{
    void sub_004BF5B0(int);
};

struct Object
{
    void sub_0058D560();
    bool sub_00636510(int);
    int sub_00636650();
    void sub_00636CA0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00582D70
{
public:
    void sub_00582D70(int a1);
    char m_pad00[0x10];
    bool m_Field10; // +0x10
    char m_pad11[0x7B];
    int m_Field8C; // +0x8C
    Field90 m_Field90; // +0x90
};

void Class_00582D70::sub_00582D70(int a1)
{
    int t5;

    if (a1) goto L_6B;
    if (sub_00443A00(*(int*)((char*)this + 0x90))) {
        if (m_Field10) goto L_5A;
        t5 = ((Object*)sub_00443A00(*(int*)((char*)this + 0x90)))->sub_00636650();
        if (((Object*)t5)->sub_00636510(m_Field8C)) {
            ((Object*)t5)->sub_00636CA0(a1);
        }
    }
L_5A:
    ((Object*)m_Field8C + 684)->sub_0058D560();
L_6B:
    m_Field90.sub_004BF5B0(a1);
}
