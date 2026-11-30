// bin: xb
// va: 0x00028FE0
// what: FEGroupObject: adds an object: false for none, itself, a GameGroup holding +0x10 (0x29990) or a failed insert (+0x30); true if here already or once moved in.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class FEGroupObject;

class ScriptObject
{
public:
    virtual void vfunc_00();
    FEGroupObject* sub_0002AC50();          // the group it is in
    void sub_0002B120(FEGroupObject* group);
};

class GameGroup : public ScriptObject
{
public:
    int sub_00029990(int a1);
};

class Class_00099AC0
{
public:
    bool sub_00099AC0(ScriptObject* object);
};

class FEGroupObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual bool vfunc_29(ScriptObject* object);
    virtual void vfunc_30(ScriptObject* object);
    char m_pad04[0x0C];
    int m_Field10;              // +0x10
    char m_pad14[0x1C];
    Class_00099AC0 m_Field30;   // +0x30
};

bool FEGroupObject::vfunc_29(ScriptObject* object)
{
    if (!object) {
        return false;
    }
    FEGroupObject* group = object->sub_0002AC50();
    if (group == this) {
        return true;
    }
    if ((FEGroupObject*)object == this) {
        return false;
    }
    GameGroup* asGroup = dynamic_cast<GameGroup*>(object);
    if (asGroup && asGroup->sub_00029990(m_Field10)) {
        return false;
    }
    if (!m_Field30.sub_00099AC0(object)) {
        return false;
    }
    if (group) {
        group->vfunc_30(object);
    }
    object->sub_0002B120(this);
    return true;
}
