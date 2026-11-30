// verify: python portal/verify.py reports/to_submit/xb_002D06A0.cpp --va 0x002D06A0 --bin xb --match 'vfunc_00@?$Comp@VMixerMix@audio@@$03PAVMix@2@@?$TRbTree@VMixerMix@audio@@$03@om@'
// bin: xb
// va: 0x002D06A0
// what: Orders two mixer mixes in the tree: the searched key (pointed to from +0x08) minus the key at +0x2C of the entry whose tree node (+0x04) it is given.
// unit: twin of 0x002CF490 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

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
