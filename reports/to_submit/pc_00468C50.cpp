// verify: python portal/verify.py reports/to_submit/pc_00468C50.cpp --va 0x00468C50 --bin pc --match 'vfunc_04@GamePlayScene@renderer@@|vfunc_04@GamePlayScene@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00468C50
// unit: same source as xb 0x0004D7F0 (renderer::GamePlayScene::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::GamePlayScene::vfunc_04 (0x0004D7F0, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_0045AD10(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int);
    virtual void vfunc_10();
    void sub_004740C0(int);
};

namespace renderer {

class GamePlayScene
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    bool m_Field10; // +0x10
    char m_pad11[0x7];
    int m_Field18; // +0x18
    char m_pad1C[0x4];
    Field20* m_Field20; // +0x20
};

void GamePlayScene::vfunc_04(int a1)
{
    int r_ebp, r_ebx, r_edi, t2;

    if (!m_Field10) goto L_6B;
    r_ebx = a1;
    r_ebp = m_Field08;
    r_ebp -= m_Field04;
    r_ebp >>= 2;
    r_edi = 0;
    if (r_ebp <= 0) goto L_5F;
L_22:
    if (*(int*)(m_Field04 + (r_edi * 4))) {
        ((Object*)*(int*)(m_Field04 + (r_edi * 4)))->sub_004740C0(r_ebx);
        t2 = *(int*)(m_Field04 + (r_edi * 4));
        if (!(*(unsigned char*)(*(int*)(m_Field04 + (r_edi * 4)) + 128) & 16)) goto L_5A;
        if (!(m_Field18 & *(int*)(t2 + 84))) goto L_5A;
        ((Object*)t2)->vfunc_09(r_ebx);
        ((Object*)*(int*)(m_Field04 + (r_edi * 4)))->vfunc_10();
    }
L_5A:
    r_edi += 1;
    if (r_edi < r_ebp) goto L_22;
L_5F:
    m_Field20->sub_0045AD10(r_ebx);
L_6B:
    ;
}

}
