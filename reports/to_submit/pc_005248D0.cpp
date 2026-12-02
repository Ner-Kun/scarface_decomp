// verify: python portal/verify.py reports/to_submit/pc_005248D0.cpp --va 0x005248D0 --bin pc --match '??0?$ConcreteClassRep@'
// bin: pc
// va: 0x005248D0
// what: Builds the script class record for AITask_ReactToStaggeredStimInStationaryVehicle: stores its name, sets type byte +0x28 to 9 and adds it to the list of script classes (0x00495680).
// unit: ConcreteClassRep<T>::ConcreteClassRep; T is the game's own type information for the vtable this constructor stores (0x007417D4)
// tool: claude-fable-5-2

class AbstractClassRep;
void __cdecl sub_00495680(AbstractClassRep* rep);

// The record's field list (+0x04 to +0x13).
struct Class_005248D0_List
{
    Class_005248D0_List()
    {
        m_Field00 = 0;
        m_Field04 = 4;
        m_Field08 = 0;
        m_Field0A = 0;
        m_Field0C = 8;
        m_Field0E = 0;
    }
    int m_Field00;              // +0x00
    int m_Field04;              // +0x04
    unsigned short m_Field08;   // +0x08
    unsigned short m_Field0A;   // +0x0A
    unsigned short m_Field0C;   // +0x0C
    unsigned short m_Field0E;   // +0x0E
};

class AbstractClassRep
{
public:
    AbstractClassRep() { m_Field24 = 0; }
    virtual ~AbstractClassRep();            // 0x00558290: this constructor's unwind function goes there
    Class_005248D0_List m_Field04;  // +0x04
    const char* m_Field14;          // +0x14  the class's name
    AbstractClassRep* m_Field18;    // +0x18
    char m_pad1C[0x8];
    int m_Field24;                  // +0x24
};

template <class T> class ConcreteClassRep : public AbstractClassRep
{
public:
    ConcreteClassRep(const char* name, int a2, int a3, int a4);
    unsigned char m_Field28;        // +0x28
};

class AITask_ReactToStaggeredStimInStationaryVehicle;

template <> ConcreteClassRep<AITask_ReactToStaggeredStimInStationaryVehicle>::ConcreteClassRep(const char* name, int a2, int a3, int a4)
{
    m_Field14 = name;
    m_Field18 = 0;
    m_Field28 = 9;
    sub_00495680(this);
}
