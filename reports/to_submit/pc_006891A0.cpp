// verify: python portal/verify.py reports/to_submit/pc_006891A0.cpp --va 0x006891A0 --bin pc --match '??0LightGroup@pure3d@@QAE@XZ'
// bin: pc
// va: 0x006891A0
// what: Sets up an empty light group: no lights, an empty list.
// how: twin
// unit: byte twin of xb 0x00260300 (xb_00260300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class Light;

// A growable list of pointers (no type information); 0x27EF70 is its sizing call kept out of line.
template <class T> struct List
{
    List() : m_Begin(0), m_End(0) {}
    ~List()
    {
        if (m_Begin)
            OperatorDelete(m_Begin);
    }
    bool sub_0025DF50(unsigned int count);   // makes room for count entries
    // Sizes an empty list to count entries, all set to 0.
    bool Resize(unsigned int count)
    {
        T value = 0;
        if (m_Begin != 0)
            return false;
        if (!sub_0025DF50(count))
            return false;
        sub_0026E860(m_Begin, count, &value);
        return true;
    }
    static void __cdecl sub_0026E860(T* at, unsigned int count, const T* value);   // fills
    T* m_Begin;
    T* m_End;
    T* m_Field08;
};

class LightGroup : public Entity
{
public:
    LightGroup();
    LightGroup(unsigned int count);
    virtual ~LightGroup();
    int m_Count;             // +0x0C
    int m_Field10;           // +0x10
    List<Light*> m_Lights;   // +0x14
};


LightGroup::LightGroup()
    : m_Count(0), m_Field10(0)
{
}

}
