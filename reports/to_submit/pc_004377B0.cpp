// verify: python portal/verify.py reports/to_submit/pc_004377B0.cpp --va 0x004377B0 --bin pc --match 'ToggleSlowMotion' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004377B0
// what: Script command ToggleSlowMotion: flips the flag at 0x488E7C and calls 0xEA3C0 with 0.5 (now set) or 0xEA3E0 of the object in 0x4879E8.
// how: twin
// unit: same source as xb 0x000EB580 (xb_000EB580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00436620
{
public:
    void sub_00436620(float scale);
    void sub_00436640();
};
extern "C" Class_00436620* DAT_0080AC04;
extern "C" bool DAT_0080C09C;

namespace Script {

void __cdecl ToggleSlowMotion(void* object, int argc, const char** argv)
{
    DAT_0080C09C = !DAT_0080C09C;
    if (DAT_0080C09C) {
        DAT_0080AC04->sub_00436620(0.5f);
    } else {
        DAT_0080AC04->sub_00436640();
    }
}

}
