// verify: python portal/verify.py reports/to_submit/pc_0047CF40.cpp --va 0x0047CF40 --bin pc --match 'sub_0047CF40'
// bin: pc
// va: 0x0047CF40
// unit: byte twin of xb 0x00061980 (sub_00061980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047CF40 (0x00061980, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811CE0;
extern "C" bool __cdecl sub_004B4420(void);
extern "C" bool __cdecl sub_004B4430(void);

class Class_0047CF40
{
public:
    void sub_0047CF40(bool a1);
    char m_pad00[0x44];
    bool m_Field44; // +0x44
};

void Class_0047CF40::sub_0047CF40(bool a1)
{
    bool t1, t2, t3;

    m_Field44 = a1;
    t1 = sub_004B4420();
    t2 = sub_004B4430();
    t3 = m_Field44;
    if ((unsigned int)m_Field44 >= (unsigned int)t1) {
        if ((unsigned int)t3 > (unsigned int)t2) goto L_2E;
        *(bool*)(DAT_00811CE0 + 62) = true;
    }
L_2E:
    ;
}
