// verify: python portal/verify.py reports/to_submit/pc_005FA010.cpp --va 0x005FA010 --bin pc --match 'vfunc_13@AddressSpawnObject@@|vfunc_13@AddressSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005FA010
// unit: same source as xb 0x001E0B80 (AddressSpawnObject::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AddressSpawnObject::vfunc_13 (0x001E0B80, 110 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007DB4C0[];
extern "C" char DAT_007DB4E4[];
extern "C" int __cdecl sub_004447B0(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class AddressSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    char m_pad04[0x1A];
    unsigned char m_Field1E; // +0x1E
    char m_pad1F[0xB1];
    int m_FieldD0; // +0xD0
    char m_padD4[0x4];
    int m_FieldD8; // +0xD8
};

void AddressSpawnObject::vfunc_13()
{
    int t1, t4;

    t1 = m_FieldD0;
    m_Field1E = (unsigned char)(m_Field1E | 2);
    if (m_FieldD0) {
        m_FieldD0 = sub_007027CC(sub_004447B0(t1), 0, (int)DAT_007B8C70, (int)DAT_007DB4C0, 0);
    }
    t4 = m_FieldD8;
    if (m_FieldD8) {
        m_FieldD8 = sub_007027CC(sub_004447B0(t4), 0, (int)DAT_007B8C70, (int)DAT_007DB4E4, 0);
    }
}
