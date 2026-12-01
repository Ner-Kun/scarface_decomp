// verify: python portal/verify.py reports/to_submit/pc_0056DD40.cpp --va 0x0056DD40 --bin pc --match 'sub_0056DD40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056DD40
// unit: same source as xb 0x0015FA20 (sub_0015FA20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00144C80 (Proto 0x00144C80), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0056DD40 (Proto 0x0015FA20, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082591C;
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_006DC390(int, int);

void __cdecl sub_0056DD40(void)
{
    int r_esi, t3;

    if (!DAT_0082591C) {
        r_esi = sub_0043CE20(16, 15);
        if (r_esi) {
            t3 = sub_006DC390(15, 8);
            *(int*)r_esi = t3;
            if (t3) {
                *(int*)(r_esi + 4) = t3;
                *(int*)(r_esi + 8) = t3 + 8;
                DAT_0082591C = r_esi;
                return;
            }
            *(int*)(r_esi + 4) = 0;
            *(int*)(r_esi + 8) = 0;
            DAT_0082591C = r_esi;
            return;
        }
        DAT_0082591C = 0;
    }
}
