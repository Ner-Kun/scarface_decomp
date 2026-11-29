// verify: python portal/verify.py reports/to_submit/xb_00277330.cpp --va 0x00277330 --bin xb --match '??0ActivePrimitiveList'
// bin: xb
// va: 0x00277330
// what: Sets up a composite's element list for a number of elements: two byte lists and the element list (its entries constructed), all empty when the count is 0.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

class NonCopyable : public core::IRefCount
{
public:
    NonCopyable() : m_Count(0) {}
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
    static void __cdecl sub_00276B20(Struct_002776F0* begin, Struct_002776F0* end);   // constructs a range of elements
    static void Construct(unsigned char*, unsigned char*) {}
    static void Construct(Struct_002776F0* begin, Struct_002776F0* end) { sub_00276B20(begin, end); }
    // A list with room fixed when it is made, its entries constructed (no type information).
    template <class T> struct FixedList
    {
        void Buy(unsigned int count)
        {
            if (count > 0)
            {
                m_Begin = (T*)OperatorNew(count * sizeof(T));
                if (m_Begin)
                {
                    m_End = m_Begin + count;
                    Construct(m_Begin, m_End);
                    return;
                }
            }
            m_Begin = 0;
            m_End = 0;
        }
        T* m_Begin;
        T* m_End;
        T* m_Field08;
    };
    class ActivePrimitiveList : public NonCopyable
    {
    public:
        static void* operator new(unsigned int size) { return OperatorNew(size); }
        ActivePrimitiveList(unsigned short count);
        unsigned char m_ActiveCount;            // +0x08
        FixedList<unsigned char> m_Field0C;     // +0x0C
        FixedList<unsigned char> m_Active;      // +0x18
        FixedList<Struct_002776F0> m_Array;     // +0x24
    };
};

CompositeDrawable::ActivePrimitiveList::ActivePrimitiveList(unsigned short count)
    : m_ActiveCount(0)
{
    m_Field0C.Buy(count);
    m_Active.Buy(count);
    m_Array.Buy(count);
}

}
