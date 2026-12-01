// verify: python portal/verify.py reports/to_submit/pc_004D3D10.cpp --va 0x004D3D10 --bin pc --match 'sub_004D3D10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D3D10
// unit: same source as xb 0x000AEA00 (sub_000AEA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D3D10 (0x000AEA00, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field49C
{
    void sub_004DCEF0(int);
};

extern "C" void __cdecl sub_004D2EB0(void);

class Class_004D3D10
{
public:
    void sub_004D3D10(int a1);
    char m_pad00[0x49C];
    Field49C m_Field49C; // +0x49C
    char m_pad49D[0x3F];
    int m_Field4DC; // +0x4DC
    char m_pad4E0[0xA0];
    unsigned char m_Field580; // +0x580
};

void Class_004D3D10::sub_004D3D10(int a1)
{
    m_Field580 = (unsigned char)a1;
    if (m_Field4DC) {
        sub_004D2EB0();
    }
    m_Field49C.sub_004DCEF0(a1);
}
