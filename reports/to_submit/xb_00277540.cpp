// verify: python portal/verify.py reports/to_submit/xb_00277540.cpp --va 0x00277540 --bin xb --match '??1ActivePrimitiveList'
// bin: xb
// va: 0x00277540
// what: Takes a composite's element list apart: destroys and frees its elements, frees its active and index lists, and leaves it a bare reference count.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
// tool: Claude Opus 5.5 (from the bytes)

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
    struct Struct_00277540
    {
        ~Struct_00277540()
        {
            if (m_Begin)
            {
                sub_002771E0(m_Begin, m_End);
                OperatorDelete(m_Begin);
            }
        }
        static void __cdecl sub_002771E0(Struct_002776F0* begin, Struct_002776F0* end);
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
        Struct_00277540 m_Array;                // +0x24
    };
};

CompositeDrawable::ActivePrimitiveList::~ActivePrimitiveList()
{
}

}
