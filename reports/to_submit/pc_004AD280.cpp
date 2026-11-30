// verify: python portal/verify.py reports/to_submit/pc_004AD280.cpp --va 0x004AD280 --bin pc --match 'sub_004AD280'
// bin: pc
// va: 0x004AD280
// unit: same source as xb 0x00088580 (sub_00088580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007E280 (Proto 0x0007E280), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004AD280 (Proto 0x00088580, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0041FE50();
};

class Class_004AD280
{
public:
    int sub_004AD280(int a1, int a2);
    char m_pad00[0x94];
    int m_Field94; // +0x94
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
};

int Class_004AD280::sub_004AD280(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field94;
    *(int*)a2 = r_eax;
    *(int*)(a2 + 4) = m_Field98;
    r_eax = m_Field9C;
    *(int*)(a2 + 8) = r_eax;
    if (a1) {
        r_eax = ((Object*)a1)->sub_0041FE50();
        r_eax = *(int*)(r_eax + 44);
        if (!r_eax) goto L_5E;
        *(float*)a2 = *(float*)a2 - *(float*)(r_eax + 76);
        *(float*)(a2 + 4) = *(float*)(a2 + 4) - *(float*)(r_eax + 80);
        *(float*)(a2 + 8) = *(float*)(a2 + 8) - *(float*)(r_eax + 84);
    }
L_5E:
    return r_eax;
}
