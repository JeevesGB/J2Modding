// ATL::CAtlComModule::CAtlComModule at 00b8b39b

/* Library Function - Single Match
    public: __thiscall ATL::CAtlComModule::CAtlComModule(void)
   
   Library: Visual Studio 2003 Release */

CAtlComModule * __thiscall ATL::CAtlComModule::CAtlComModule(CAtlComModule *this)

{
  long lVar1;
  
  CComCriticalSection::CComCriticalSection((CComCriticalSection *)(this + 0x10));
  *(undefined4 *)this = 0x28;
  *(undefined4 *)(this + 4) = 0x10000000;
  *(undefined4 *)(this + 8) = 0x100130ac;
  *(undefined4 *)(this + 0xc) = 0x100130ac;
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)(this + 0x10));
  if (lVar1 < 0) {
    DAT_10014820 = 1;
  }
  return this;
}

