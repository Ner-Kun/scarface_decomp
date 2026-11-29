// bin: xb
// va: 0x00265F30
// what: Sets the three stencil operations (fail, depth fail, pass): the base context keeps them, then the device gets each through the operation table.
// tool: Claude Opus 5.5 (from the bytes and the examiner's slot roles)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// The Xbox SDK's simple render-state write (fastcall: the push-buffer method, the value). The SDK header
// inlines it next to a store into its render-state shadow; both are written out here.
extern "C" void __fastcall sub_0032C850(unsigned int method, unsigned int value);
extern "C" const unsigned int DAT_00459398[]; // stencil operation -> D3D value
extern "C" void __stdcall sub_0032DBD0(unsigned int value); // D3DDevice_SetRenderState_StencilFail
extern "C" unsigned int DAT_0033A990;
extern "C" unsigned int DAT_0033A994;

namespace pure3d {

// The base context caches each state before the device is told.
class pddiBaseContext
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
    virtual void vfunc_83(int fail, int zFail, int pass);
    void sub_0029E370(int fail, int zFail, int pass);
};

class d3dContext : public pddiBaseContext
{
public:
    virtual void vfunc_83(int fail, int zFail, int pass);
};

void d3dContext::vfunc_83(int fail, int zFail, int pass)
{
    pddiBaseContext::sub_0029E370(fail, zFail, pass);
    sub_0032DBD0(DAT_00459398[fail]);
    unsigned int value = DAT_00459398[zFail];
    sub_0032C850(0x40374, value);
    DAT_0033A990 = value;
    value = DAT_00459398[pass];
    sub_0032C850(0x40378, value);
    DAT_0033A994 = value;
}

}
