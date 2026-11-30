// verify: python portal/verify.py reports/to_submit/pc_0062F7C0.cpp --va 0x0062F7C0 --bin pc --match 'sub_0062F7C0'
// bin: pc
// va: 0x0062F7C0
// unit: byte twin of xb 0x00211100 (sub_00211100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0062F7C0 (0x00211100, 104 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AC400(int);
    void sub_004E5900(int, int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_0062F7C0
{
public:
    void sub_0062F7C0(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    char m_pad38[0x4];
    int m_Field3C; // +0x3C
    char m_pad40[0x108];
    int m_Field148; // +0x148
    char m_pad14C[0x1C];
    int m_Field168; // +0x168
    char m_pad16C[0x4];
    int m_Field170; // +0x170
    char m_pad174[0x20];
    int m_Field194; // +0x194
};

void Class_0062F7C0::sub_0062F7C0(int a1)
{
    int r_ecx, r_edi, t2, t3;

    r_ecx = (int)this;
    r_edi = a1;
    if (a1) {
        r_ecx = (int)(&m_Field34);
        r_ecx = (int)(&m_Field148);
        ((Object*)r_ecx)->sub_004E5900((int)(&m_Field34), r_edi + 112);
        t2 = sub_00443A00(*(int*)(r_edi + 760));
        r_ecx = 0;
        if (t2) {
            r_ecx = t2 + 36;
        }
        m_Field168 = r_ecx;
    }
    t3 = m_Field3C;
    r_edi |= -1;
    if (t3) {
        r_edi = *(short*)(t3 + 32);
    }
    r_ecx = (int)(&m_Field170);
    ((Object*)r_ecx)->sub_004AC400(r_edi);
    r_ecx = (int)(&m_Field194);
    ((Object*)r_ecx)->sub_004AC400(r_edi);
}
