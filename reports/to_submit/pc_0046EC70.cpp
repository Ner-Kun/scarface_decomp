// verify: python portal/verify.py reports/to_submit/pc_0046EC70.cpp --va 0x0046EC70 --bin pc --match sub_0046EC70
// bin: pc
// va: 0x0046EC70
// what: Turns the draw distance setting (0, 1, 2 at +0x540 of the context) into three distances at 0x7C076C: 15/40/150, 50/65/250 or 70/80/250.
// unit: PC only so far; written from the PC bytes. The setting is DrawDistance in the game's settings file (stored by 0x457560 and 0x458760)
// tool: claude-fable-5-2

namespace pure3d
{
    // The Direct3D 9 drawing context; only the member used here.
    class d3dContext
    {
    public:
        char m_pad00[0x540];
        int m_Field540;   // +0x540 draw distance setting: 0, 1 or 2
    };
}

extern "C" pure3d::d3dContext* DAT_00831684;   // the context
extern "C" int DAT_007C077C;                    // the setting these distances were last made for
extern "C" float DAT_007C076C;
extern "C" float DAT_007C0770;
extern "C" float DAT_007C0774;

void __cdecl sub_0046EC70()
{
    int level = DAT_00831684->m_Field540;
    if (level != DAT_007C077C) {
        DAT_007C077C = level;
        switch (level) {
        case 0:
            DAT_007C076C = 15.0f;
            DAT_007C0770 = 40.0f;
            DAT_007C0774 = 150.0f;
            break;
        case 1:
            DAT_007C076C = 50.0f;
            DAT_007C0770 = 65.0f;
            DAT_007C0774 = 250.0f;
            break;
        case 2:
            DAT_007C076C = 70.0f;
            DAT_007C0770 = 80.0f;
            DAT_007C0774 = 250.0f;
            break;
        }
    }
}
