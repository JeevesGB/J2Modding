// FUN_00638ac0 at 00638ac0

undefined4 __thiscall FUN_00638ac0(void *this,undefined4 param_1,undefined *param_2)

{
  char *_Filename;
  HANDLE _FindHandle;
  int iVar1;
  _finddata64i32_t local_130;
  
  if (param_2 != (undefined *)0x0) {
    _Filename = FUN_006386f0((int)this);
    _FindHandle = (HANDLE)__findfirst64i32(_Filename,&local_130);
    if (_FindHandle != (HANDLE)0xffffffff) {
      do {
        (*(code *)param_2)();
        iVar1 = __findnext64i32((intptr_t)_FindHandle,&local_130);
      } while (iVar1 != -1);
      FUN_006bf002(_FindHandle);
    }
    if (_Filename != (char *)0x0) {
      FUN_0056e3b0((int)_Filename);
    }
    return 1;
  }
  return 0;
}

