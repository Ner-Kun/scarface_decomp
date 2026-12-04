// verify: python portal/verify.py reports/to_submit/pc_006451F0.cpp --va 0x006451F0 --bin pc --match '??1?$TArray@'
// bin: pc
// va: 0x006451F0
// what: Array destructor: runs the destructor of every 20-byte element (0x00645100) and frees the block.
// unit: the engine's sim library; the 2003 engine's build of this function has the same bytes; the element class is named for its destructor's address
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `sim::TArray<sim::CollisionObjectPair>::~TArray()`.

void OperatorDelete(void* object);

namespace sim
{
struct Class_00645100
{
    ~Class_00645100();
    void operator delete[](void* object) { OperatorDelete(object); }
    int words[5];
};

template <class T> class TArray
{
public:
    ~TArray();
    int mSize;
    int mCapacity;
    T* mArray;
};

template <class T> TArray<T>::~TArray()
{
    delete[] mArray;
}

template TArray<Class_00645100>::~TArray();
}
