// verify: python portal/verify.py reports/to_submit/pc_00658EE0.cpp --va 0x00658EE0 --bin pc --match sub_00658EE0
// bin: pc
// va: 0x00658EE0
// what: pure3d::d3dContext slot 10: stores the clear stencil at +0xC of the block +0x14C (label: set context clear stencil).
// unit: pure3d::d3dContext (PC only code: Direct3D 9); class from RTTI, slot / member as in the PC list
// names: ScarfaceRecomp Pure3D recovery (DXcool223_DX)
// tool: claude-fable-5-2

namespace pure3d
{
    // What +0x14C points at: the values the next clear uses.
    struct d3dContext_ClearState
    {
        int m_Field00;
        unsigned int m_Field04;   // +0x04 colour
        float m_Field08;          // +0x08 depth
        unsigned int m_Field0C;   // +0x0C stencil
    };

    class d3dContext_Declarations
    {
    public:
        void* sub_00656C50();
    };

    // The Direct3D 9 drawing context of the PC build (class name from the game's type information).
    class d3dContext
    {
    public:
        void sub_00658EE0(unsigned int stencil);
        void sub_00652BC0();

        char m_pad00[0x4C];
        int m_Field4C;                          // +0x4C
        char m_pad50[0xFC];
        d3dContext_ClearState* m_Field14C;      // +0x14C
        char m_pad150[0x10];
        float m_Field160[0x29];                 // +0x160
        bool m_Field204;                        // +0x204
        char m_pad205[7];
        bool m_Field20C;                        // +0x20C
        char m_pad20D[0xC7];
        d3dContext_Declarations* m_Field2D4;    // +0x2D4
        char m_pad2D8[0x260];
        bool m_Field538;                        // +0x538
        char m_pad539[3];
        float m_Field53C;                       // +0x53C
    };
}

void pure3d::d3dContext::sub_00658EE0(unsigned int stencil)
{
    m_Field14C->m_Field0C = stencil;
}
