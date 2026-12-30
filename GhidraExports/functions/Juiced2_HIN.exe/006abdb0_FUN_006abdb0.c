// FUN_006abdb0 at 006abdb0

undefined4 * __thiscall FUN_006abdb0(void *this,char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  FUN_006a9f35(this,"MassiveCriticalSection");
  *(undefined ***)this = &PTR_FUN_006e08fc;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 != 0)) {
    _Dest = (char *)(*(code *)PTR__malloc_007651bc)(sVar1 + 1);
    *(char **)((int)this + 0x2c) = _Dest;
    if (_Dest != (char *)0x0) {
      _strncpy(_Dest,param_1,sVar1 + 1);
    }
  }
  return this;
}

