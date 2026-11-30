// verify: python portal/verify.py reports/to_submit/pc_00622A70.cpp --va 0x00622A70 --bin pc --match 'sub_00622A70'
// bin: pc
// va: 0x00622A70
// what: Registers 5 script fields (0x73780): statePropName, lowLODStatePropName, attachJoint, locatorJoint, speedScaleFactor.
// how: twin
// unit: byte twin of xb 0x002066D0 (xb_002066D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E4248[];
extern "C" char DAT_007E425C[];
extern "C" char DAT_007E426C[];
extern "C" char DAT_007E4278[];
extern "C" char DAT_007E428C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622A70()
{
    sub_00495A00((int)DAT_007E428C, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "statePropName"
    sub_00495A00((int)DAT_007E4278, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "lowLODStatePropName"
    sub_00495A00((int)DAT_007E426C, 0x10, 0, 0, 0x54, 0, 0, 0, 0);   // "attachJoint"
    sub_00495A00((int)DAT_007E425C, 0x10, 0, 0, 0x9c, 0, 0, 0, 0);   // "locatorJoint"
    sub_00495A00((int)DAT_007E4248, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "speedScaleFactor"
}
