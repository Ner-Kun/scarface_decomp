// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/UpperBodyAnimStateCondition.cpp (11 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 11 of 15 functions matched (73.33%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_00 (0x0040F390, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Adds 1 to the 4-byte member at +0x4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040F390.cpp --va 0x0040F390 --bin pc --match sub_0040F390
// bin: pc
// va: 0x0040F390
// what: Adds 1 to the 4-byte member at +0x4.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0040F390
{
public:
    char m_Pad00[0x4];
    int m_Field04;
    void sub_0040F390();
};

void Class_0040F390::sub_0040F390()
{
    m_Field04 += 1;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_01 (0x0040F3A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Releases one reference to a loaded object; at the last one it marks it and deletes it.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0040F3A0.cpp --va 0x0040F3A0 --bin pc --match 'vfunc_01@Collidable@@|vfunc_01@Collidable@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040F3A0
// what: Releases one reference to a loaded object; at the last one it marks it and deletes it.
// how: twin
// unit: same source as xb 0x00011930 (Collidable::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5 and J10.6 R1; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

class LoadObject_0040F3A0
{
public:
    virtual void vfunc_00();
    virtual void sub_0040F3A0();
    virtual unsigned int vfunc_02();
    virtual ~LoadObject_0040F3A0();

    unsigned int m_Count; // +0x04
};

void LoadObject_0040F3A0::sub_0040F3A0()
{
    if (m_Count < 2)
    {
        m_Count = 0x08000000;
        delete this;
    }
    else
    {
        m_Count--;
    }
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_08 (0x0040F420, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_08 (0x0040F420, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007B908C[];

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
};

int UpperBodyAnimStateCondition::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)1) goto L_16;
        r_eax = DAT_007B908C[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_06 (0x0040FEC0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_06 (0x00011A30), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_06 (0x0040FEC0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006683C0();
};

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
};

void UpperBodyAnimStateCondition::vfunc_06()
{
    ((Object*)(int)this + 8)->sub_006683C0();
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_03 (0x0040FED0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_03 (0x0040FED0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040F3C0(void);
extern "C" void __cdecl sub_006E9810(int);

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual UpperBodyAnimStateCondition* vfunc_03(int a1);
};

UpperBodyAnimStateCondition* UpperBodyAnimStateCondition::vfunc_03(int a1)
{
    sub_0040F3C0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_05 (0x0046D130, 3 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_05 (0x000B7EB0), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_05 (0x0046D130, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual UpperBodyAnimStateCondition* vfunc_05();
};

UpperBodyAnimStateCondition* UpperBodyAnimStateCondition::vfunc_05()
{
    return this;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_07 (0x004979A0, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the condition's value stored at offset 0x08.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004979A0.cpp --va 0x004979A0 --bin pc --match 'vfunc_07@Condition@@|vfunc_07@Condition@'
// bin: pc
// va: 0x004979A0
// what: Returns the condition's value stored at offset 0x08.
// how: twin
// unit: byte twin of xb 0x000CE970 (Condition::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Condition::vfunc_07 (0x000CE970, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Condition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Condition::vfunc_07()
{
    return m_Field08;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_10 (0x00643450, 65 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Condition::vfunc_10 (Proto 0x001F77B0), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_10 (Proto 0x00643450, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int, int);
};

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int);
    virtual void vfunc_09();
    virtual bool vfunc_10(int a1);
};

bool UpperBodyAnimStateCondition::vfunc_10(int a1)
{
    int r_ebx, r_edi;

    r_edi = 0;
    if (vfunc_08(0)) {
        do {
            r_edi += 1;
        } while (vfunc_08(r_edi));
    }
    r_edi -= 1;
    if (r_edi >= 0) {
        r_ebx = a1;
        do {
            ((Object*)vfunc_08(r_edi))->vfunc_03((int)this, r_ebx);
            r_edi -= 1;
        } while (r_edi >= 0);
    }
    return true;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_04 (0x00652590, 3 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_04 (0x00022720), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_04 (0x00652590, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

bool UpperBodyAnimStateCondition::vfunc_04()
{
    return 0;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_02 (0x00673C00, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00673C00.cpp --va 0x00673C00 --bin pc --match 'vfunc_02@Collidable@@|vfunc_02@Collidable@'
// bin: pc
// va: 0x00673C00
// unit: byte twin of xb 0x000CE360 (Collidable::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Collidable::vfunc_02 (0x000CE360, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Collidable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    int m_Field04; // +0x04
};

int Collidable::vfunc_02()
{
    return m_Field04;
}

// ============================================================================
// [VERIFIED] UpperBodyAnimStateCondition::vfunc_13 (0x006DF720, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_20 (Proto 0x0001C290), which was matched first;
// its addresses and names were swapped for this function's.
// UpperBodyAnimStateCondition::vfunc_13 (Proto 0x006DF720, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class UpperBodyAnimStateCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual bool vfunc_13(int a1);
};

bool UpperBodyAnimStateCondition::vfunc_13(int a1)
{
    return true;
}

