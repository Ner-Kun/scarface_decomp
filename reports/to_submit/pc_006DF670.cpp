// verify: python portal/verify.py reports/to_submit/pc_006DF670.cpp --va 0x006DF670 --bin pc --match 'sub_006DF670'
// bin: pc
// va: 0x006DF670
// what: Passes a pointer on to another function, or returns zero straight away when the pointer is null.
// how: twin
// unit: byte twin of xb 0x00283AA0 (sub_00283AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from SPEC-018) (the xb match), carried over by port_twins.py

int __cdecl sub_006E3430(const void* text);

int __cdecl sub_006DF670(const void* text)
{
    if (text == 0)
    {
        return 0;
    }
    return sub_006E3430(text);
}
