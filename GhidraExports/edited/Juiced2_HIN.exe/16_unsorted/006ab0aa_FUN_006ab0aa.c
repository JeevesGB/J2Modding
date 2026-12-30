// FUN_006ab0aa at 006ab0aa

void __cdecl FUN_006ab0aa(uint param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  void *_Dst;
  
  if ((DAT_00796c74 != 0) && (param_1 < 0x11)) {
    FUN_006abe35(DAT_00796c80);
    (&DAT_00765088)[param_1 * 3] = param_2;
    if ((param_3 != (char *)0x0) && (sVar1 = _strlen(param_3), 1 < sVar1)) {
      sVar1 = _strlen(param_3);
      _Dst = (void *)(*(code *)PTR__malloc_007651bc)(sVar1 + 1);
      (&DAT_00765090)[param_1 * 3] = _Dst;
      _memset(_Dst,0,sVar1 + 1);
      if ((&DAT_00765090)[param_1 * 3] != 0) {
        sVar1 = _strlen(param_3);
        _strncpy((char *)(&DAT_00765090)[param_1 * 3],param_3,sVar1);
      }
    }
    FUN_006abe55(DAT_00796c80);
  }
  return;
}

