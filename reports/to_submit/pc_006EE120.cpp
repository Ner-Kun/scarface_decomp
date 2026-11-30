// verify: python portal/verify.py reports/to_submit/pc_006EE120.cpp --va 0x006EE120 --bin pc --match 'vfunc_00@?$Comp@VMixerMix@audio@@$03PAVMix@2@@?$TRbTree@VMixerMix@audio@@$03@om@'
// bin: pc
// va: 0x006EE120
// what: Orders two mixer mixes in the tree: the searched key (pointed to from +0x08) minus the key at +0x2C of the entry whose tree node (+0x04) it is given.
// how: twin
// unit: same source as xb 0x002D06A0 (xb_002D06A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace om {

// A tree node: the part of an entry the tree links.
struct TRbNode
{
    int m_Field00;
    int m_Field04;
    int m_Field08;
};

}

namespace audio {

class Mix;

// What comes before the tree node in a mixer mix (4 bytes).
struct MixerMixHead
{
    int m_Field00;
};

class MixerMix : public MixerMixHead, public om::TRbNode
{
public:
    char m_pad10[0x1C];
    Mix* m_Key;                  // +0x2C
};

}

namespace om {

template <class T, int Offset> class TRbTree
{
public:
    template <class U, int Offset2, class Key> class Comp
    {
    public:
        virtual int vfunc_00(TRbNode* node)
        {
            U* entry = static_cast<U*>(node);
            return (int)*m_Key - (int)entry->m_Key;
        }
        int m_Field04;           // +0x04
        Key* m_Key;              // +0x08
    };
};

template class TRbTree<audio::MixerMix, 4>::Comp<audio::MixerMix, 4, audio::Mix*>;

}
