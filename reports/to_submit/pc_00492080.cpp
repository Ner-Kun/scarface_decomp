// verify: python portal/verify.py reports/to_submit/pc_00492080.cpp --va 0x00492080 --bin pc --match 'sub_00492080' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00492080
// unit: same source as xb 0x00070090 (sub_00070090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00492080 (0x00070090, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00491F50(int);
extern "C" bool __cdecl sub_004C05C0(int);

bool __cdecl sub_00492080(int a1, bool a2)
{
    int t1;

    t1 = sub_00491F50(a1);
    if (*(bool*)t1) {
        return sub_004C05C0(t1);
    }
    return a2;
}
