// verify: python portal/verify.py reports/to_submit/pc_004A15C0.cpp --va 0x004A15C0 --bin pc --match 'sub_004A15C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004A15C0
// unit: same source as xb 0x0007DC70 (sub_0007DC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A15C0 (0x0007DC70, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081CC48[];
extern "C" int DAT_0081CC78;
extern "C" char DAT_0081CC98[];
extern "C" char DAT_0081CCC8[];

class Class_004A15C0
{
public:
    int sub_004A15C0();
};

int Class_004A15C0::sub_004A15C0()
{
    int r_eax, r_edx;

    if ((int)this == DAT_0081CC78) {
        r_eax = (int)DAT_0081CC48;
        return r_eax;
    }
    r_eax = 0;
    r_edx = 0;
L_12:
    if ((int)this != *(int*)(((int)DAT_0081CCC8) + r_edx)) {
        r_edx += 76;
        r_eax += 1;
        if ((unsigned int)r_edx < (unsigned int)152) goto L_12;
        r_eax = 0;
        return r_eax;
    }
    r_eax = r_eax * 76;
    r_eax += (int)DAT_0081CC98;
    return r_eax;
}
