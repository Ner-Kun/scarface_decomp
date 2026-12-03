// verify: python portal/verify.py reports/to_submit/pc_006948C0.cpp --va 0x006948C0 --bin pc --match '??1ActivePrimitiveList' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x006948C0
// what: Takes a composite's element list apart: destroys and frees its elements, frees its active and index lists, and leaves it a bare reference count.
// unit: same class as its Xbox twin xb 0x00277540; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones, built WITHOUT /EHsc: this Pure3D unit has no exception frames on PC (the /EHsc rows give a frame the game lacks; /G6 and /G7 give the same text)
// tool: claude-opus-5-5

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount() {}    // inline here (0x2A6940 is its out-of-line copy)
};
}

namespace pure3d {

class NonCopyable : public core::IRefCount
{
public:
    int m_Count;   // +0x04
};

class CompositeDrawable
{
public:
    struct Struct_002776F0
    {
        void* m_Drawable;
        unsigned short m_Field04;
        unsigned char m_Field06;
    };
    // A list with room fixed when it is made (no type information).
    template <class T> struct FixedList
    {
        ~FixedList()
        {
            if (m_Begin)
                OperatorDelete(m_Begin);
        }
        T* m_Begin;
        T* m_End;
        T* m_Field08;
    };
    // The elements' list: its entries are destroyed before it is freed (0x2771E0).
    struct Struct_006948C0
    {
        ~Struct_006948C0()
        {
            if (m_Begin)
            {
                sub_006945D0(m_Begin, m_End);
                OperatorDelete(m_Begin);
            }
        }
        static void __cdecl sub_006945D0(Struct_002776F0* begin, Struct_002776F0* end);
        Struct_002776F0* m_Begin;
        Struct_002776F0* m_End;
        Struct_002776F0* m_Field08;
    };
    class ActivePrimitiveList : public NonCopyable
    {
    public:
        virtual ~ActivePrimitiveList();
        unsigned char m_ActiveCount;            // +0x08
        FixedList<unsigned char> m_Field0C;     // +0x0C
        FixedList<unsigned char> m_Active;      // +0x18
        Struct_006948C0 m_Array;                // +0x24
    };
};

CompositeDrawable::ActivePrimitiveList::~ActivePrimitiveList()
{
}

}
