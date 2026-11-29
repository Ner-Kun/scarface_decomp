// bin: xb
// va: 0x002773D0
// what: Copies a composite's element list: its count, both byte lists and each element (its value and visible flag, and a copy of its drawable, kept with a reference).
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

// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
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
    class DrawableContainer : public core::IRefCount
    {
    public:
        virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04();
        virtual DrawableContainer* vfunc_05();   // +0x14: a copy of it
    };
    struct Struct_002776F0
    {
        DrawableContainer* m_Drawable;
        unsigned short m_Field04;
        unsigned char m_Visible : 1;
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
        void Copy(const FixedList& other)
        {
            unsigned int size = other.m_End - other.m_Begin;
            if (size && (m_Begin = (T*)OperatorNew(size * sizeof(T))) != 0)
                m_End = m_Begin + size;
            else
            {
                m_Begin = 0;
                m_End = 0;
            }
        }
        unsigned int Count() const { return m_End - m_Begin; }
        T* m_Begin;
        T* m_End;
        T* m_Field08;
    };
    class ActivePrimitiveList : public NonCopyable
    {
    public:
        static void* operator new(unsigned int size) { return OperatorNew(size); }
        ActivePrimitiveList(const ActivePrimitiveList& other);
        unsigned char m_ActiveCount;            // +0x08
        FixedList<unsigned char> m_Field0C;     // +0x0C
        FixedList<unsigned char> m_Active;      // +0x18
        FixedList<Struct_002776F0> m_Array;     // +0x24
    };
};

CompositeDrawable::ActivePrimitiveList::ActivePrimitiveList(const ActivePrimitiveList& other)
    : m_ActiveCount(other.m_ActiveCount)
{
    m_Field0C.Copy(other.m_Field0C);
    m_Active.Copy(other.m_Active);
    m_Array.Buy(other.m_Array.Count());
    unsigned int count = other.m_Array.Count();
    for (unsigned int i = 0; i < count; i++)
    {
        m_Field0C.m_Begin[i] = other.m_Field0C.m_Begin[i];
        m_Active.m_Begin[i] = other.m_Active.m_Begin[i];
        m_Array.m_Begin[i].m_Field04 = other.m_Array.m_Begin[i].m_Field04;
        Struct_002776F0& copy = m_Array.m_Begin[i];
        copy.m_Visible = other.m_Array.m_Begin[i].m_Visible;
        DrawableContainer* drawable = other.m_Array.m_Begin[i].m_Drawable;
        if (drawable)
        {
            Struct_002776F0& element = m_Array.m_Begin[i];
            Assign(element.m_Drawable, drawable->vfunc_05());
        }
    }
}

}
