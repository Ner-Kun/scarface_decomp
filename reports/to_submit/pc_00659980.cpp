// verify: python portal/verify.py reports/to_submit/pc_00659980.cpp --va 0x00659980 --bin pc --match sub_00659980
// bin: pc
// va: 0x00659980
// what: pure3d::d3dContext slot 58: for light n (0 to 7) stores three floats in the block +0x154, then slot 131 with (n, 0) (label: set context light attenuation).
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
    struct d3dContext_Vector
    {
        float x, y, z;
    };

    struct d3dContext_Light
    {
        d3dContext_Vector m_Field00;   // +0x00 position
        char m_pad0C[0x14];
        d3dContext_Vector m_Field20;   // +0x20 direction
        char m_pad2C[0x28];
        float m_Field54;      // +0x54 range
        float m_Field58, m_Field5C, m_Field60;   // +0x58 attenuation
        float m_Field64, m_Field68, m_Field6C;   // +0x64 cone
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

    struct d3dContext_Bytes
    {
        char m_pad00[0x18];
        unsigned char m_Field18, m_Field19, m_Field1A, m_Field1B;   // +0x18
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
        virtual void vfunc_14();
        virtual void vfunc_15();
        virtual void vfunc_16();
        virtual void vfunc_17();
        virtual void vfunc_18();
        virtual void vfunc_19();
        virtual void vfunc_20();
        virtual void vfunc_21();
        virtual void vfunc_22();
        virtual void vfunc_23();
        virtual void vfunc_24();
        virtual void vfunc_25();
        virtual void vfunc_26();
        virtual void vfunc_27();
        virtual void vfunc_28();
        virtual void vfunc_29();
        virtual void vfunc_30();
        virtual void vfunc_31();
        virtual void vfunc_32();
        virtual void vfunc_33();
        virtual void vfunc_34();
        virtual void vfunc_35();
        virtual void vfunc_36();
        virtual void vfunc_37();
        virtual void vfunc_38();
        virtual void vfunc_39();
        virtual void vfunc_40();
        virtual void vfunc_41();
        virtual void vfunc_42();
        virtual void vfunc_43();
        virtual void vfunc_44();
        virtual void vfunc_45();
        virtual void vfunc_46();
        virtual void vfunc_47();
        virtual void vfunc_48();
        virtual void vfunc_49();
        virtual void vfunc_50();
        virtual void vfunc_51();
        virtual void vfunc_52();
        virtual void vfunc_53();
        virtual void vfunc_54();
        virtual void vfunc_55();
        virtual void vfunc_56();
        virtual void vfunc_57();
        virtual void vfunc_58();
        virtual void vfunc_59();
        virtual void vfunc_60();
        virtual void vfunc_61();
        virtual void vfunc_62();
        virtual void vfunc_63();
        virtual void vfunc_64();
        virtual void vfunc_65();
        virtual void vfunc_66();
        virtual void vfunc_67();
        virtual void vfunc_68();
        virtual void vfunc_69();
        virtual void vfunc_70();
        virtual void vfunc_71();
        virtual void vfunc_72();
        virtual void vfunc_73();
        virtual void vfunc_74();
        virtual void vfunc_75();
        virtual void vfunc_76();
        virtual void vfunc_77();
        virtual void vfunc_78();
        virtual void vfunc_79();
        virtual void vfunc_80();
        virtual void vfunc_81();
        virtual void vfunc_82();
        virtual void vfunc_83();
        virtual void vfunc_84();
        virtual void vfunc_85();
        virtual void vfunc_86();
        virtual void vfunc_87();
        virtual void vfunc_88();
        virtual void vfunc_89();
        virtual void vfunc_90();
        virtual void vfunc_91();
        virtual void vfunc_92();
        virtual void vfunc_93();
        virtual void vfunc_94();
        virtual void vfunc_95();
        virtual void vfunc_96();
        virtual void vfunc_97();
        virtual void vfunc_98();
        virtual void vfunc_99();
        virtual void vfunc_100();
        virtual void vfunc_101();
        virtual void vfunc_102();
        virtual void vfunc_103();
        virtual void vfunc_104();
        virtual void vfunc_105();
        virtual void vfunc_106();
        virtual void vfunc_107();
        virtual void vfunc_108();
        virtual void vfunc_109();
        virtual void vfunc_110();
        virtual void vfunc_111();
        virtual void vfunc_112();
        virtual void vfunc_113();
        virtual void vfunc_114();
        virtual void vfunc_115();
        virtual void vfunc_116();
        virtual void vfunc_117();
        virtual void vfunc_118();
        virtual void vfunc_119();
        virtual void vfunc_120();
        virtual void vfunc_121();
        virtual void vfunc_122();
        virtual void vfunc_123();
        virtual void vfunc_124();
        virtual void vfunc_125();
        virtual void vfunc_126();
        virtual void vfunc_127();
        virtual void vfunc_128();
        virtual void vfunc_129();
        virtual void vfunc_130();
        virtual void vfunc_131(int light, int a2);
        void sub_00659980(int light, float a, float b, float c);
        char m_pad04[8];
        d3dContext_Matrix m_Field0C;            // +0x0C
        d3dContext_Matrix m_Field4C;            // +0x4C
        d3dContext_Matrix m_Field8C;            // +0x8C
        d3dContext_Matrix m_FieldCC;            // +0xCC
        char m_pad10C[0x18];
        d3dContext_MatrixStack* m_Field124[10]; // +0x124
        d3dContext_ClearState* m_Field14C;      // +0x14C
        d3dContext_Bytes* m_Field150;           // +0x150
        d3dContext_LightState* m_Field154;      // +0x154
        d3dContext_Three* m_Field158;           // +0x158 fog
        d3dContext_Three* m_Field15C;           // +0x15C
        char m_pad160[0xA8];
        unsigned int m_Field208;                // +0x208
        char m_pad20C;
        bool m_Field20D;                        // +0x20D
        char m_pad20E[2];
        float m_Field210;                       // +0x210
        char m_pad214[4];
        d3dContext_Part218* m_Field218;         // +0x218
        char m_pad21C[0x14];
        IDirect3DDevice9* m_Field230;           // +0x230 the device
        char m_pad234[4];
        d3dContext_Viewport m_Field238;         // +0x238
        char m_pad250[0x88];
        d3dContext_Matrix m_Field2D8[8];        // +0x2D8 one per light
        bool m_Field4D8[8];                     // +0x4D8
        bool m_Field4E0;                        // +0x4E0
        char m_pad4E1[7];
        __int64 m_Field4E8;                     // +0x4E8
        float m_Field4F0;                       // +0x4F0
    };
}

void pure3d::d3dContext::sub_00659980(int light, float a, float b, float c)
{
    if (light < 8) {
        m_Field154->m_Field04[light].m_Field58 = a;
        m_Field154->m_Field04[light].m_Field5C = b;
        m_Field154->m_Field04[light].m_Field60 = c;
        vfunc_131(light, 0);
    }
}
