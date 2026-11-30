// verify: python portal/verify.py reports/to_submit/pc_0056B8D0.cpp --va 0x0056B8D0 --bin pc --match 'sub_0056B8D0'
// bin: pc
// va: 0x0056B8D0
// unit: byte twin of xb 0x0015DA70 (sub_0015DA70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0056B8D0 (0x0015DA70, 82 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldD4
{
    int sub_00571640();
};

class Class_0056B8D0
{
public:
    void sub_0056B8D0(int a1, int a2);
    char m_pad00[0xD4];
    FieldD4* m_FieldD4; // +0xD4
};

void Class_0056B8D0::sub_0056B8D0(int a1, int a2)
{
    int r_eax;

    r_eax = m_FieldD4->sub_00571640();
    if (a1) {
        *(int*)(r_eax + 460) = *(int*)a1;
        *(int*)(r_eax + 464) = *(int*)(a1 + 4);
        *(int*)(r_eax + 468) = *(int*)(a1 + 8);
    }
    if (a2) {
        *(int*)(r_eax + 448) = *(int*)a2;
        *(int*)(r_eax + 452) = *(int*)(a2 + 4);
        *(int*)(r_eax + 456) = *(int*)(a2 + 8);
    }
}
