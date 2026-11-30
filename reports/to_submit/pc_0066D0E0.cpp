// verify: python portal/verify.py reports/to_submit/pc_0066D0E0.cpp --va 0x0066D0E0 --bin pc --match 'vfunc_29@CharacterPoseAnimationController@pure3d@@|vfunc_29@CharacterPoseAnimationController@pure3d@'
// bin: pc
// va: 0x0066D0E0
// unit: byte twin of xb 0x00286270 (pure3d::CharacterPoseAnimationController::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::CharacterPoseAnimationController::vfunc_29 (0x00286270, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0066B490(void);

namespace pure3d {

class CharacterPoseAnimationController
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
    char m_pad04[0xD0];
    unsigned char m_FieldD4; // +0xD4
};

void CharacterPoseAnimationController::vfunc_29()
{
    m_FieldD4 |= 1;
    sub_0066B490();
}

}
