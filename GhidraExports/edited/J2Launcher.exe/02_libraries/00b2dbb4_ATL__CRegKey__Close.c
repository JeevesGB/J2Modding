// ATL::CRegKey::Close at 00b2dbb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: long __thiscall ATL::CRegKey::Close(void)
   
   Library: Visual Studio 2005 Debug */

long __thiscall ATL::CRegKey::Close(CRegKey *this)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)this != 0) {
    local_8 = (*_DAT_10011008)(*(undefined4 *)this);
    *(undefined4 *)this = 0;
  }
  return local_8;
}

