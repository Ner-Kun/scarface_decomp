// verify: python portal/verify.py reports/to_submit/pc_00488410.cpp --va 0x00488410 --bin pc --match '??1?$ref@'
// bin: pc
// va: 0x00488410
// what: Smart pointer destructor: if it holds an object, clears the pointer and releases the object.
// unit: the engine's radcore library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `ref<IRadFile>::~ref()`.

struct IRadFile
{
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};

template <class T> class ref
{
public:
    ~ref()
    {
        if (m_pInterface)
        {
            T* p = m_pInterface;
            m_pInterface = 0;
            p->Release();
        }
    }
    T* m_pInterface;
};

template class ref<IRadFile>;
