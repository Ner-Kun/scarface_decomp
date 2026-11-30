// verify: python portal/verify.py reports/to_submit/pc_0060F3C0.cpp --va 0x0060F3C0 --bin pc --match 'sub_0060F3C0'
// bin: pc
// va: 0x0060F3C0
// unit: byte twin of xb 0x001F49F0 (sub_001F49F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0060F3C0 (0x001F49F0, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);

class Class_0060F3C0
{
public:
    int sub_0060F3C0();
};

int Class_0060F3C0::sub_0060F3C0()
{
    int r_esi, t3, t4;

    r_esi = (int)this;
    if (sub_00443A00(*(int*)(r_esi + 340))) {
        t3 = sub_00443A00(*(int*)(r_esi + 340));
        t4 = DAT_00825A78;
        if (DAT_00825A78) {
            if (t3 == t4) goto L_46;
        }
        r_esi = *(int*)(r_esi + 336);
        if (r_esi) {
            return *(int*)(r_esi + 68);
        }
        return 0;
    }
L_46:
    return *(int*)(r_esi + 316);
}
