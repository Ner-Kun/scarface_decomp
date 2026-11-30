// verify: python portal/verify.py reports/to_submit/pc_00609E10.cpp --va 0x00609E10 --bin pc --match 'vfunc_00@StatePropAttachmentObject@@|vfunc_00@StatePropAttachmentObject@'
// bin: pc
// va: 0x00609E10
// unit: byte twin of xb 0x001EF300 (StatePropAttachmentObject::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as StatePropAttachmentObject::vfunc_00 (Proto 0x001B55B0), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropAttachmentObject::vfunc_00 (Proto 0x001EF300, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 32 bytes to the start of the object and jumps to the real function at
// 0x001EF310. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (32 bytes).

class StatePropAttachmentObject_Base0 { public: virtual void sub_00609E20(); char m_pad04[0x1C]; };
class StatePropAttachmentObject_Base1 { public: virtual void sub_00609E20(); };

class StatePropAttachmentObject : public StatePropAttachmentObject_Base0, public StatePropAttachmentObject_Base1
{
public:
    StatePropAttachmentObject();
    virtual void sub_00609E20();          // the real function; the thunk jumps here
};

StatePropAttachmentObject::StatePropAttachmentObject() {}                  // building one is what makes the compiler write its tables and the thunk
