// bin: xb
// va: 0x0022B3D0
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// GameLoadingManager::vfunc_03 (0x0022B3D0, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0022B280();
};

extern "C" char DAT_003D2080[];
extern "C" int DAT_00491F98;
extern "C" bool DAT_00492006;
extern "C" void __cdecl sub_000702E0(int, int, int, int, int);
extern "C" void __cdecl sub_0022D890(void);
extern "C" void __cdecl sub_002A9290(void);

class GameLoadingManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
};

int GameLoadingManager::vfunc_03(int a1, int a2)
{
    sub_002A9290();
    if (DAT_00492006) {
        sub_0022D890();
        return 1;
    }
    ((Object*)DAT_00491F98)->sub_0022B280();
    sub_000702E0((int)DAT_003D2080, 0, 0, 0, -1);
    return 1;
}
