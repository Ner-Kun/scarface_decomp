// verify: python portal/verify.py reports/to_submit/pc_0071DBA0.cpp --va 0x0071DBA0 --bin pc --match 'sub_0071DBA0'
// bin: pc
// va: 0x0071DBA0
// what: Start-up code: stores the global 0x41B1DC plus 0x2D400 in the global 0x47B36C.
// how: twin
// unit: same source as xb 0x00314180 (xb_00314180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int DAT_007BE32C;
extern "C" int DAT_00816F44;

void __cdecl sub_0071DBA0()
{
    DAT_00816F44 = DAT_007BE32C + 0x2D400;
}
