// verify: python portal/verify.py reports/to_submit/pc_00438FB0.cpp --va 0x00438FB0 --bin pc --match 'vfunc_00@LoadingDrawHandler@FrontEndManager@@|vfunc_00@LoadingDrawHandler@FrontEndManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438FB0
// unit: same source as xb 0x00023F50 (FrontEndManager::LoadingDrawHandler::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FrontEndManager::LoadingDrawHandler::vfunc_00 (0x00023F50, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00678C50(int);
};

extern "C" bool DAT_007BDA08;
extern "C" int DAT_0080C2A0;

namespace FrontEndManager {

class LoadingDrawHandler
{
public:
    virtual void vfunc_00();
};

void LoadingDrawHandler::vfunc_00()
{
    int r_eax;

    r_eax = DAT_007BDA08;
    if ((unsigned char)r_eax) {
        if (!DAT_0080C2A0) goto L_1A;
        r_eax = ((Object*)DAT_0080C2A0)->sub_00678C50(1);
    }
L_1A:
    return;
}

}
