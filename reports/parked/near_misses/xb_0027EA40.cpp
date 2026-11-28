// PARKED 801/1260 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: pure3d::LightLoader::vfunc_06, the light loader (three kinds of light, sub-chunks 0x13001..0x13008).
// Tried: The parsing body matches once the cases are in the order 0x13001, 0x13002, 0x13003, 0x13006, 0x13004, 0x13008 (611 -> 798) and the reads go through inline ChunkFile readers. Left: the type switch at the end. Kinds in the order 2, 1, 0 with `default: light = 0` and one `*object = light` after the switch (801, this file); each kind returning on its own with `default: *object = 0; return;` (796); no default (796); a zero-initialised light and no default (782).
// Facts: The game tests type 0, 1, 2 and jumps to the default (`*object = 0`, through xor eax, eax) at the very end, with kind 2 falling through right after the tests; kinds 2 and 1 share one tail (mode, the two vectors, the +0x0E flag, the 0x13007 value, the option), kind 0 has its own copy without the +0x0E store. One zero store at the top uses EDI where the game uses EBX (the 0x13007 value).
// Instruction difference (game -, this file +; the first 60 lines), from portal/agent.py check and the disassembly:
//   @@ -82,3 +82,3 @@
//    setne al
//   -mov[ebp-0x8],al
//   +mov[ebp-8],al
//    xor ebx,ebx
//   @@ -97,3 +97,3 @@
//    mov[ebp-0x34],ebx
//   -mov[ebp-0x4],ebx
//   +mov[ebp-4],edi
//    mov[ebp+19],bl
//   @@ -111,3 +111,3 @@
//    ja X
//   -jmp[eax*4+ADDR]
//   +jmp[eax*4]
//    push 1
//   @@ -210,3 +210,3 @@
//    mov edx,[ebp-0x4c]
//   -mov[ebp-0x4],edx
//   +mov[ebp-4],edx
//    mov ecx,esi
//   @@ -257,3 +257,12 @@
//    dec eax
//   -jne X
//   +je X
//   +mov edx,[ebp+8]
//   +pop edi
//   +xor eax,eax
//   +pop esi
//   +mov[edx],eax
//   +pop ebx
//   +mov esp,ebp
//   +pop ebp
//   +ret 0x10
//    push 0x60
//   @@ -268,7 +277,7 @@
//    xor esi,esi
//   -mov edx,[esi]
//   -lea eax,[ebp-0x16c]
//   -push eax
//   -mov ecx,esi
//   -call[edx+24]
//   +mov eax,[esi]
//   +lea ecx,[ebp-0x16c]
//   +push ecx
//   +mov ecx,esi
//   +call[eax+24]
//    mov edi,[ebp-0xc]
//   @@ -291,3 +300,45 @@
//    call X
//   -mov ecx,[ebp-0x8]
//   +mov ecx,[ebp-8]
//   +push ecx
//   +mov ecx,esi
//   +call X
//   +jmp X
//   +push 0x64
//   +call X
//   +add esp,4
//   +cmp eax,edi
//   +je X

// bin: xb
// va: 0x0027EA40
// what: Loads a light: reads its name (and makes its id), its type, a value kept at +0x14, three more values and a shadow switch, then reads the sub-chunks that hold its direction, position, colour values, a mode, two vectors, an option and a switch; then makes the light of that type (three kinds) and sets it up from what was read.
// tool: Claude Opus 5.5 (from the bytes and the examiner's 2003 loader shape)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class EntityStore;

class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    bool sub_00240630();         // are there sub-chunks left?
    void sub_00240670();         // begin the next sub-chunk
    unsigned int sub_00240870(); // the current chunk's id
    void sub_00240820();         // end the sub-chunk
    char m_pad000[0x284];
    DataStream* stream; // +0x284

    // Small readers, written in the class so they are inlined.
    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_00240570(&value, 1, 1, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_00240570(buffer, count, size, 1);
    }
};

struct Vector
{
    float x;
    float y;
    float z;
};

// Four values read in the order first, second, fourth, third.
struct FourValues
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

class Light
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);           // +0x18
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(float x, float y, float z);  // +0x24
    virtual void vfunc_10(const Vector* v);            // +0x28
    void sub_0025FDA0(unsigned int value);
    void sub_0025FDE0(bool shadow);
    void sub_0025FE00(int mode);
    void sub_0025FFA0(const Vector* a, const Vector* b);
    void sub_0025FE40(unsigned int value);
    void sub_0025FE60(int option);
    void sub_002604D0(float x, float y, float z);
    void sub_00260760(unsigned int a, unsigned int b, unsigned int c);
    // The three kinds' constructors (each returns the light).
    Light* sub_00260600();
    Light* sub_002606B0();
    Light* sub_00260460();
    int m_Field04;
    int m_Field08;
    short m_Field0C;
    bool m_Field0E;   // +0x0E
    char m_pad0F[5];
    unsigned int m_Field14; // +0x14
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
extern "C" unsigned int __cdecl sub_00244040(const char* name, int a2); // a name's id

namespace pure3d {

class LightLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Light** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void LightLoader::vfunc_06(Light** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    int size = file->GetUChar();
    file->GetData(name, size, 1);
    name[size] = 0;
    *uid = sub_00244040(name, 0);

    file->GetUInt();
    unsigned int type = file->GetUInt();
    unsigned int value14 = file->GetUInt();
    unsigned int valueA = file->GetUInt();
    unsigned int valueB = file->GetUInt();
    unsigned int valueC = file->GetUInt();
    bool shadow = file->GetUInt() != 0;

    Vector direction;
    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    Vector position;
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    int mode = 0;
    Vector first;
    first.x = 0.0f;
    first.y = 0.0f;
    first.z = 0.0f;
    Vector second;
    second.x = 0.0f;
    second.y = 0.0f;
    second.z = 0.0f;
    unsigned int value13007 = 0;
    bool flag = false;
    int option = 0;
    FourValues four;

    while (file->sub_00240630())
    {
        file->sub_00240670();
        switch (file->sub_00240870())
        {
        case 0x13001:
            file->GetData(&direction, 3, 4);
            break;
        case 0x13002:
            file->GetData(&position, 3, 4);
            break;
        case 0x13003:
            four.a = file->GetUInt();
            four.b = file->GetUInt();
            four.d = file->GetUInt();
            four.c = file->GetUInt();
            break;
        case 0x13006:
            switch (file->GetUInt())
            {
            case 1:
                mode = 1;
                break;
            case 2:
                mode = 2;
                break;
            case 3:
                mode = 3;
                break;
            default:
                mode = 0;
                break;
            }
            file->GetData(&first, 3, 4);
            file->GetData(&second, 3, 4);
            while (file->sub_00240630())
            {
                file->sub_00240670();
                if (file->sub_00240870() == 0x13007)
                {
                    value13007 = file->GetUInt();
                }
                file->sub_00240820();
            }
            break;
        case 0x13004:
            flag = file->GetUInt() == 1;
            break;
        case 0x13008:
            switch (file->GetUInt())
            {
            case 1:
                option = 1;
                break;
            case 2:
                option = 2;
                break;
            default:
                option = 0;
                break;
            }
            break;
        }
        file->sub_00240820();
    }

    Light* light;
    void* made;
    switch (type)
    {
    case 2:
        made = OperatorNew_Lib(0x60);
        light = made ? ((Light*)made)->sub_00260460() : 0;
        light->vfunc_06(name);
        light->sub_0025FDA0(value14);
        light->m_Field14 = value14;
        light->vfunc_10(&position);
        light->sub_002604D0(direction.x, direction.y, direction.z);
        light->sub_0025FDE0(shadow);
        light->sub_0025FE00(mode);
        light->sub_0025FFA0(&first, &second);
        light->m_Field0E = flag;
        light->sub_0025FE40(value13007);
        light->sub_0025FE60(option);
        break;
    case 1:
        made = OperatorNew_Lib(0x64);
        light = made ? ((Light*)made)->sub_002606B0() : 0;
        light->vfunc_06(name);
        light->sub_0025FDA0(value14);
        light->m_Field14 = value14;
        light->vfunc_09(position.x, position.y, position.z);
        light->sub_0025FDE0(shadow);
        light->sub_00260760(valueA, valueB, valueC);
        light->sub_0025FE00(mode);
        light->sub_0025FFA0(&first, &second);
        light->m_Field0E = flag;
        light->sub_0025FE40(value13007);
        light->sub_0025FE60(option);
        break;
    case 0:
        made = OperatorNew_Lib(0x54);
        light = made ? ((Light*)made)->sub_00260600() : 0;
        light->vfunc_06(name);
        light->sub_0025FDA0(value14);
        light->m_Field14 = value14;
        light->vfunc_10(&position);
        light->sub_0025FDE0(shadow);
        light->sub_0025FE00(mode);
        light->sub_0025FFA0(&first, &second);
        light->sub_0025FE40(value13007);
        light->sub_0025FE60(option);
        break;
    default:
        light = 0;
        break;
    }
    *object = light;
}

}
