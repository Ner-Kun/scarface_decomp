// verify: python portal/verify.py reports/to_submit/pc_0064F9E0.cpp --va 0x0064F9E0 --bin pc --match sub_0064F9E0
// bin: pc
// va: 0x0064F9E0
// what: pure3d::d3dContext: hands the top of the chosen matrix stack to device SetTransform with the state from table 0x7EBEC8 (MatrixChanged).
// unit: pure3d::d3dContext (PC only code: Direct3D 9); class from RTTI, slot as in the PC list
// names: ScarfaceRecomp Pure3D recovery (DXcool223_DX)
// tool: claude-fable-5-2

// The part of the Direct3D 9 device interface these functions use; method numbers as in the DirectX 9 SDK header.
struct IDirect3DDevice9
{
    virtual long __stdcall Slot00() = 0;
    virtual long __stdcall Slot01() = 0;
    virtual long __stdcall Slot02() = 0;
    virtual long __stdcall Slot03() = 0;
    virtual long __stdcall Slot04() = 0;
    virtual long __stdcall Slot05() = 0;
    virtual long __stdcall Slot06() = 0;
    virtual long __stdcall Slot07() = 0;
    virtual long __stdcall Slot08() = 0;
    virtual long __stdcall Slot09() = 0;
    virtual long __stdcall Slot10() = 0;
    virtual long __stdcall Slot11() = 0;
    virtual long __stdcall Slot12() = 0;
    virtual long __stdcall Slot13() = 0;
    virtual long __stdcall Slot14() = 0;
    virtual long __stdcall Slot15() = 0;
    virtual long __stdcall Slot16() = 0;
    virtual long __stdcall Slot17() = 0;
    virtual long __stdcall Slot18() = 0;
    virtual long __stdcall Slot19() = 0;
    virtual long __stdcall Slot20() = 0;
    virtual long __stdcall Slot21() = 0;
    virtual long __stdcall Slot22() = 0;
    virtual long __stdcall Slot23() = 0;
    virtual long __stdcall Slot24() = 0;
    virtual long __stdcall Slot25() = 0;
    virtual long __stdcall Slot26() = 0;
    virtual long __stdcall Slot27() = 0;
    virtual long __stdcall Slot28() = 0;
    virtual long __stdcall Slot29() = 0;
    virtual long __stdcall Slot30() = 0;
    virtual long __stdcall Slot31() = 0;
    virtual long __stdcall Slot32() = 0;
    virtual long __stdcall Slot33() = 0;
    virtual long __stdcall Slot34() = 0;
    virtual long __stdcall Slot35() = 0;
    virtual long __stdcall Slot36() = 0;
    virtual long __stdcall Slot37() = 0;
    virtual long __stdcall Slot38() = 0;
    virtual long __stdcall Slot39() = 0;
    virtual long __stdcall Slot40() = 0;
    virtual long __stdcall Slot41() = 0;
    virtual long __stdcall EndScene() = 0;
    virtual long __stdcall Slot43() = 0;
    virtual long __stdcall SetTransform(unsigned int state, const void* matrix) = 0;
    virtual long __stdcall Slot45() = 0;
    virtual long __stdcall Slot46() = 0;
    virtual long __stdcall SetViewport(const void* viewport) = 0;
    virtual long __stdcall Slot48() = 0;
    virtual long __stdcall Slot49() = 0;
    virtual long __stdcall Slot50() = 0;
    virtual long __stdcall Slot51() = 0;
    virtual long __stdcall Slot52() = 0;
    virtual long __stdcall Slot53() = 0;
    virtual long __stdcall Slot54() = 0;
    virtual long __stdcall Slot55() = 0;
    virtual long __stdcall Slot56() = 0;
    virtual long __stdcall SetRenderState(unsigned int state, unsigned int value) = 0;
};

namespace pure3d
{
    struct d3dContext_Colour
    {
        d3dContext_Colour(unsigned int value) : m_Field00(value) {}
        d3dContext_Colour(const d3dContext_Colour& other) : m_Field00(other.m_Field00) {}
        unsigned int m_Field00;
    };

    struct d3dContext_Matrix
    {
        void sub_006614D0(const d3dContext_Matrix* a, const d3dContext_Matrix* b);
        void sub_006608C0();   // identity
        float m_Field00[16];
    };

    // One matrix stack: +8 the index of the top, +0xC the matrices.
    struct d3dContext_MatrixStack
    {
        char m_pad00[8];
        int m_Field08;                 // +0x08
        d3dContext_Matrix* m_Field0C;  // +0x0C
    };

    // One of the eight lights, 0x7C bytes.
    struct d3dContext_Light
    {
        char m_pad00[0x54];
        float m_Field54;      // +0x54 range
        char m_pad58[0x18];
        int m_Field70;        // +0x70 type
        d3dContext_Colour m_Field74;   // +0x74 colour
        bool m_Field78;       // +0x78 enabled
    };

    // What +0x154 points at: eight lights from +4, the ambient colour behind them.
    struct d3dContext_LightState
    {
        int m_Field00;
        d3dContext_Light m_Field04[8];     // +0x04
        d3dContext_Colour m_Field3E4;      // +0x3E4
    };

    struct d3dContext_Four
    {
        float m_Field00, m_Field04, m_Field08, m_Field0C;
    };

    struct d3dContext_ClearState
    {
        char m_pad00[0x10];
        int m_Field10;              // +0x10
        d3dContext_Four m_Field14;  // +0x14 camera window
        d3dContext_Four m_Field24;  // +0x24 camera frustum
    };

    struct d3dContext_Three
    {
        char m_pad00[8];
        int m_Field08, m_Field0C, m_Field10;   // +0x08
        char m_pad14[4];
        int m_Field18, m_Field1C, m_Field20;   // +0x18
    };

    // The viewport handed to the device: x, y, width, height, nearest and farthest depth.
    struct d3dContext_Viewport
    {
        unsigned int m_Field00[4];
        float m_Field10;   // +0x10
        float m_Field14;   // +0x14
    };

    class d3dContext_Part218
    {
    public:
        void sub_00649640();
    };

    // The Direct3D 9 drawing context of the PC build (class name from the game's type information).
    class d3dContext
    {
    public:
        virtual void vfunc_00();
        void sub_0064F9E0(int which);
        char m_pad04[8];
        d3dContext_Matrix m_Field0C;            // +0x0C
        d3dContext_Matrix m_Field4C;            // +0x4C
        d3dContext_Matrix m_Field8C;            // +0x8C
        char m_padCC[0x58];
        d3dContext_MatrixStack* m_Field124[10]; // +0x124
        d3dContext_ClearState* m_Field14C;      // +0x14C
        char m_pad150[4];
        d3dContext_LightState* m_Field154;      // +0x154
        d3dContext_Three* m_Field158;           // +0x158 fog
        d3dContext_Three* m_Field15C;           // +0x15C
        char m_pad160[0xA8];
        unsigned int m_Field208;                // +0x208
        char m_pad20C[0xC];
        d3dContext_Part218* m_Field218;         // +0x218
        char m_pad21C[0x14];
        IDirect3DDevice9* m_Field230;           // +0x230 the device
        char m_pad234[4];
        d3dContext_Viewport m_Field238;         // +0x238
        char m_pad250[0x298];
        __int64 m_Field4E8;                     // +0x4E8
        float m_Field4F0;                       // +0x4F0
    };
}

extern "C" unsigned int DAT_007EBEC8[];   // matrix stack -> Direct3D transform state

void pure3d::d3dContext::sub_0064F9E0(int which)
{
    d3dContext_MatrixStack* stack = m_Field124[which];
    m_Field230->SetTransform(DAT_007EBEC8[which], &stack->m_Field0C[stack->m_Field08]);
}
