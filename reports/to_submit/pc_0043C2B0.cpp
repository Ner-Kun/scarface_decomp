// verify: python portal/verify.py reports/to_submit/pc_0043C2B0.cpp --va 0x0043C2B0 --bin pc --match 'vfunc_05@GameMemorySegmentCollection' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C2B0
// what: Frees one segment of the collection: finds the segment the address is in, checks it is not locked, lowers its count and notes it as free.
// how: twin
// unit: same source as xb 0x00026AB0 (xb_00026AB0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEMEMORYALLOCATOR_CPP "\\scarface\\code\\engine\\memory\\gamememoryallocator.cpp"

// Rounds a size up to a multiple of the alignment (0x250E80).
extern "C" unsigned int __cdecl sub_006DEBB0(unsigned int size, unsigned int alignment);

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
        unsigned int start = sub_006DEBB0(m_SegmentCount << 3, m_Alignment) + (unsigned int)segments;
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
