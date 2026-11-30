// verify: python portal/verify.py reports/to_submit/pc_0062E160.cpp --va 0x0062E160 --bin pc --match 'sub_0062E160' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062E160
// unit: same source as xb 0x0020FC30 (sub_0020FC30): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00200EA0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as sub_001D44A0 (Proto 0x001D44A0), which was matched first;
// its addresses and names were swapped for this function's.
struct Holder
{
    void* object;
    void sub_004BF5B0(void* object);
};

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007E9544[];
extern "C" void* __cdecl sub_00443A00(void* object);
extern "C" void* __cdecl sub_00444540(const char* name, int flags);
extern "C" void* __cdecl sub_007027CC(void* object, int offset, void* from, void* to, int isReference);

// Looks a name up, casts what it finds to the wanted type, keeps it in the holder, and
// hands back the address 0x24 bytes into it. False when the name is empty or nothing is found.
bool __cdecl sub_0062E160(const char* name, Holder* holder, void** out)
{
    bool found = false;
    *out = 0;
    if (name && *name) {
        void* object = sub_00444540(name, 0);
        holder->sub_004BF5B0(sub_007027CC(object, 0, DAT_007B8C70, DAT_007E9544, 0));
        sub_00443A00(holder->object);
        if (sub_00443A00(holder->object)) {
            *out = (char*)sub_00443A00(holder->object) + 0x24;
            found = true;
        }
    }
    return found;
}
