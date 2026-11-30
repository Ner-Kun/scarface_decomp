// verify: python portal/verify.py reports/to_submit/pc_0047EE10.cpp --va 0x0047EE10 --bin pc --match 'sub_0047EE10'
// bin: pc
// va: 0x0047EE10
// what: Sets an on/off flag on the object held in a global pointer.
// how: twin
// unit: byte twin of xb 0x00063880 (sub_00063880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: TScriptFunction_General::TriggerCamera) (the xb match), carried over by port_twins.py

// sub_0047EE10 (0x00063880, 18 bytes)

class Class_0047CDE0
{
public:
    bool sub_0047CDE0(bool a1);
};

extern "C" Class_0047CDE0 *__cdecl sub_0047CDD0();

// Passes the flag to the global object's setter.
void __cdecl sub_0047EE10(bool value)
{
    sub_0047CDD0()->sub_0047CDE0(value);
}
