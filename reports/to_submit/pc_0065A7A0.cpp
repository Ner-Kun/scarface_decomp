// verify: python portal/verify.py reports/to_submit/pc_0065A7A0.cpp --va 0x0065A7A0 --bin pc --match '?Push@?$pddiStack@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x0065A7A0
// what: State stack push: moves the top up one and copies the old top state into the new slot.
// unit: the engine's pure3d library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `void pddiStack<pddiRenderState>::Push()`.

struct pddiRenderState
{
    virtual ~pddiRenderState();
    int cullMode;
    bool alphaTest;
    int compareMode;
    bool zWrite;
    int zCompare;
    bool flagA;
    bool flagB;
    bool flagC;
    bool flagD;
};

template <class T> class pddiStack
{
public:
    virtual ~pddiStack();
    void Push();
    int size;
    int top;
    T* stack;
};

template <class T> void pddiStack<T>::Push()
{
    top++;
    stack[top] = stack[top - 1];
}

template void pddiStack<pddiRenderState>::Push();
