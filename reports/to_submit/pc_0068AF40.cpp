// verify: python portal/verify.py reports/to_submit/pc_0068AF40.cpp --va 0x0068AF40 --bin pc --match '?FindHandler@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x0068AF40
// what: Looks through the image handlers for the first one that accepts the format; none gives 0.
// unit: the engine's pure3d library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `tImageHandler* tImageFactory::FindHandler(tImageHandler::Format)`.

class tImageHandler
{
public:
    enum Format { IMG_UNKNOWN };
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual bool CheckFormat(Format format);
};

class tImageFactory
{
public:
    tImageHandler* FindHandler(tImageHandler::Format format);
    int nHandlers;
    tImageHandler* handlers[16];
};
tImageHandler* tImageFactory::FindHandler(tImageHandler::Format format)
{
    tImageHandler* handler = 0;
    for (int i = 0; i < nHandlers; i++)
    {
        if (handlers[i]->CheckFormat(format))
        {
            handler = handlers[i];
            break;
        }
    }
    return handler;
}
