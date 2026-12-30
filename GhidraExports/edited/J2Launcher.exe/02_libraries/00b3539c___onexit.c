// __onexit at 00b3539c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(_DAT_10015f4c);
  if (sVar1 < (uint)((int)_DAT_10015f48 + (4 - (int)_DAT_10015f4c))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = (void *)FUN_00b351b5(_DAT_10015f4c,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)FUN_00b351b5(_DAT_10015f4c,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    _DAT_10015f48 = (undefined4 *)((int)pvVar2 + ((int)_DAT_10015f48 - (int)_DAT_10015f4c >> 2) * 4)
    ;
    _DAT_10015f4c = pvVar2;
  }
  *_DAT_10015f48 = _Func;
  _DAT_10015f48 = _DAT_10015f48 + 1;
  return _Func;
}

