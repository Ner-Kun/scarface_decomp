// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/GameMemorySegmentCollection.cpp (12 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 12 of 15 functions matched (80.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_07 (0x00026950, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_07 (0x00026950, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1, int a2);
};

void GameMemorySegmentCollection::vfunc_07(int a1, int a2)
{
    vfunc_04(a1);
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_08 (0x00026960, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_08 (0x00026960, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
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
};

void GameMemorySegmentCollection::vfunc_08()
{
    vfunc_05();
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_09 (0x00026970, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_09 (0x00026970, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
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
};

void GameMemorySegmentCollection::vfunc_09()
{
    vfunc_06();
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_12 (0x00026980, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_12 (0x00026980, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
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
    virtual int vfunc_12();
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

int GameMemorySegmentCollection::vfunc_12()
{
    return m_Field18 * m_Field14;
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_05 (0x00026AB0, 143 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Frees one segment of the collection: finds the segment the address is in, checks it is not locked, lowers its count and notes it as free.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00026AB0.cpp --va 0x00026AB0 --bin xb --match 'vfunc_05@GameMemorySegmentCollection'
// bin: xb
// va: 0x00026AB0
// what: Frees one segment of the collection: finds the segment the address is in, checks it is not locked, lowers its count and notes it as free.
// unit: memory (gamememoryallocator.cpp, game side)
// tool: Claude Fable 5.2 (from the bytes)

// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_00250F80(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEMEMORYALLOCATOR_CPP "\\scarface\\code\\engine\\memory\\gamememoryallocator.cpp"

// Rounds a size up to a multiple of the alignment (0x250E80).
extern "C" unsigned int __cdecl sub_00250E80(unsigned int size, unsigned int alignment);

class GameMemorySegmentCollection
{
public:
    // One segment's record at the start of the block.
    struct Segment
    {
        int m_Field00;               // +0x00
        int m_Count;                 // +0x04
    };

    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(void* address);

    // IsLocked and segmentIndex are the names the game's own assert text uses.
    bool IsLocked(unsigned int segmentIndex) { return (m_Field20 & 0x80000000) && (m_Field20 & (1 << segmentIndex)); }

    char m_pad04[0x0C];
    Segment* m_Segments;             // +0x10: the records, at the start of the block
    unsigned int m_SegmentCount;     // +0x14
    unsigned int m_SegmentSize;      // +0x18
    unsigned int m_Alignment;        // +0x1C
    unsigned int m_Field20;          // +0x20: the lock bits (top bit: locking is on)
    int m_Field24;                   // +0x24: a free segment, or negative
};

void GameMemorySegmentCollection::vfunc_05(void* address)
{
    Segment* segments = m_Segments;
    if (segments)
    {
        unsigned int start = sub_00250E80(m_SegmentCount << 3, m_Alignment) + (unsigned int)segments;
        if ((unsigned int)address >= start)
        {
            unsigned int segmentIndex = ((unsigned int)address - start) / m_SegmentSize;
            if (segmentIndex < m_SegmentCount)
            {
                GAMEASSERT(!IsLocked( segmentIndex ), GAMEMEMORYALLOCATOR_CPP, 0x19B);
                Segment& segment = m_Segments[segmentIndex];
                segment.m_Count--;
                segment.m_Field00 = 0;
                if (m_Field24 < 0 && segment.m_Count == 0)
                    m_Field24 = segmentIndex;
            }
        }
    }
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_10 (0x00026BD0, 171 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// One fixed-size segment slot: free when both words are zero.
struct Segment
{
    int m_00;
    int m_04;
};

class GameMemorySegmentCollection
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
    virtual bool vfunc_10(unsigned int* freeBytes, unsigned int* largestUsed, unsigned int* usedCount,
                          unsigned int* usedBytes);

    char m_pad04[0xC];
    Segment* m_segments;       // +0x10
    unsigned int m_count;      // +0x14
    unsigned int m_segmentSize; // +0x18
};

// Memory statistics: counts the free and used segments and reports them in bytes. Every
// output is optional. With no segments it reports zeros and returns false.
bool GameMemorySegmentCollection::vfunc_10(unsigned int* freeBytes, unsigned int* largestUsed,
                                           unsigned int* usedCount, unsigned int* usedBytes)
{
    if (!m_segments) {
        if (freeBytes)
            *freeBytes = 0;
        if (largestUsed)
            *largestUsed = 0;
        if (usedCount)
            *usedCount = 0;
        if (usedBytes)
            *usedBytes = 0;
        return false;
    }
    unsigned int free = 0;
    unsigned int used = 0;
    Segment* segment = m_segments;
    for (unsigned int i = 0; i < m_count; i++, segment++) {
        if (segment->m_00 == 0 && segment->m_04 == 0)
            free += m_segmentSize;
        else
            used++;
    }
    if (freeBytes)
        *freeBytes = free;
    if (largestUsed)
        *largestUsed = used > 0 ? m_segmentSize : 0;
    if (usedCount)
        *usedCount = used;
    if (usedBytes)
        *usedBytes = m_segmentSize * used;
    return true;
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_14 (0x00026C80, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_14 (0x00026C80, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00250E80(int, int);

class GameMemorySegmentCollection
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
    virtual void vfunc_13();
    virtual int vfunc_14();
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    char m_pad18[0x4];
    int m_Field1C; // +0x1C
};

int GameMemorySegmentCollection::vfunc_14()
{
    int t2;

    t2 = m_Field10;
    return sub_00250E80(m_Field14 << 3, m_Field1C) + t2;
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_00 (0x00026D70, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GameMemorySegmentCollection::vfunc_00 (Proto 0x00024980), which was matched first;
// its addresses and names were swapped for this function's.
// GameMemorySegmentCollection::vfunc_00 (Proto 0x00026D70, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x00026E70. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

class GameMemorySegmentCollection_Base0 { public: virtual void sub_00026E70(); };
class GameMemorySegmentCollection_Base1 { public: virtual void sub_00026E70(); };

class GameMemorySegmentCollection : public GameMemorySegmentCollection_Base0, public GameMemorySegmentCollection_Base1
{
public:
    GameMemorySegmentCollection();
    virtual void sub_00026E70();          // the real function; the thunk jumps here
};

GameMemorySegmentCollection::GameMemorySegmentCollection() {}                  // building one is what makes the compiler write its tables and the thunk

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_00 (0x00026D80, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: GameMemorySegmentCollection: Adds one to the counter at offset 0x0C (e.g. a reference count).
// ============================================================================
// GameMemorySegmentCollection::vfunc_00 (0x00026D80, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void GameMemorySegmentCollection::vfunc_00()
{
    m_Field0C += 1;
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_01 (0x00026D90, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_01 (0x00026D90, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00026DA0();
};

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void GameMemorySegmentCollection::vfunc_01()
{
    ((Object*)(int)this + 4)->sub_00026DA0();
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_03 (0x00026E70, 78 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GameMemorySegmentCollection::vfunc_03 (0x00026E70, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039E22C[];
extern "C" char DAT_0039F08C[];
extern "C" char DAT_0039F13C[];
extern "C" char DAT_0039F144[];
extern "C" int DAT_0045894C;
extern "C" void __cdecl sub_000269F0(void);
extern "C" void __cdecl sub_002444F0(int, int);

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual GameMemorySegmentCollection* vfunc_03(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
};

GameMemorySegmentCollection* GameMemorySegmentCollection::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_0039F144;
    m_Field04 = (int)DAT_0039F13C;
    if (m_Field10) {
        sub_000269F0();
    }
    DAT_0045894C = m_Field08;
    m_Field04 = (int)DAT_0039F08C;
    *(int*)this = (int)DAT_0039E22C;
    if (a1 & 1) {
        sub_002444F0(DAT_0045894C, (int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GameMemorySegmentCollection::vfunc_02 (0x001DE0E0, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GameMemorySegmentCollection::vfunc_02 (PC 0x006E9820), which was matched first;
// its addresses and names were swapped for this function's.
// GameMemorySegmentCollection::vfunc_02 (PC 0x001DE0E0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GameMemorySegmentCollection
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int GameMemorySegmentCollection::vfunc_02()
{
    return m_Field0C;
}

