// verify: python portal/verify.py reports/to_submit/pc_00658EA0.cpp --va 0x00658EA0 --bin pc --match sub_00658EA0
// bin: pc
// va: 0x00658EA0
// what: pure3d::d3dContext slot 7: returns the clear colour (+4 of the block +0x14C) by value (label: get context clear colour).
// unit: pure3d::d3dContext (PC only code: Direct3D 9); class from RTTI, slot as in the PC list
// names: ScarfaceRecomp Pure3D recovery (DXcool223_DX)
// tool: claude-fable-5-2

namespace pure3d
{
    // A packed colour that is handed back through a caller-supplied place (it has a copy constructor).
    struct d3dContext_Colour
    {
        d3dContext_Colour(const d3dContext_Colour& other) : m_Field00(other.m_Field00) {}
        unsigned int m_Field00;
    };

    // What +0x14C points at: the values the next clear uses.
    struct d3dContext_ClearState
    {
        int m_Field00;
        d3dContext_Colour m_Field04;   // +0x04 colour
        float m_Field08;               // +0x08 depth
        unsigned int m_Field0C;        // +0x0C stencil
    };

    // The Direct3D 9 drawing context of the PC build (class name from the game's type information).
    class d3dContext
    {
    public:
        d3dContext_Colour sub_00658EA0();

        char m_pad00[0x14C];
        d3dContext_ClearState* m_Field14C;      // +0x14C
    };
}

pure3d::d3dContext_Colour pure3d::d3dContext::sub_00658EA0()
{
    return m_Field14C->m_Field04;
}
