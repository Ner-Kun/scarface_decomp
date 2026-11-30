// verify: python portal/verify.py reports/to_submit/pc_006EF310.cpp --va 0x006EF310 --bin pc --match 'sub_006EF310'
// bin: pc
// va: 0x006EF310
// what: Copies the two stored three-number values at 0x4C0190 and 0x4C019C out to whichever of its two pointers is not null.
// how: twin
// unit: byte twin of xb 0x002D16F0 (xb_002D16F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0085D108;
extern "C" int DAT_0085D10C;
extern "C" int DAT_0085D110;
extern "C" int DAT_0085D114;
extern "C" int DAT_0085D118;
extern "C" int DAT_0085D11C;

void __cdecl sub_006EF310(int* a1, int* a2)
{
    if (a1) {
        a1[0] = DAT_0085D108;
        a1[1] = DAT_0085D10C;
        a1[2] = DAT_0085D110;
    }
    if (a2) {
        a2[0] = DAT_0085D114;
        a2[1] = DAT_0085D118;
        a2[2] = DAT_0085D11C;
    }
}
