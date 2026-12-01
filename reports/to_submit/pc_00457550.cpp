// verify: python portal/verify.py reports/to_submit/pc_00457550.cpp --va 0x00457550 --bin pc --match sub_00457550
// bin: pc
// va: 0x00457550
// what: Returns the draw distance setting (0, 1 or 2) kept at +0x540 of the drawing context.
// unit: draw distance setting (DrawDistance in the game's settings file); PC only so far, written from the PC bytes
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

int __cdecl sub_00457550()
{
    return DAT_00831684->m_Field540;
}
