// ATL::CComCriticalSection::Init at 00b87a48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall ATL::CComCriticalSection::Init(void)
   
   Library: Visual Studio 2003 Debug */

long __thiscall ATL::CComCriticalSection::Init(CComCriticalSection *this)

{
  void *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x10011568;
  uStack_10 = 0x1000a178;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  (*_DAT_10011088)(this);
  ExceptionList = local_14;
  return 0;
}

