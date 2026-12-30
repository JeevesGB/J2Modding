// FUN_00937743 at 00937743

undefined4 * __thiscall
FUN_00937743(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  puVar1 = (undefined4 *)FUN_00936e15(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 1;
    *puVar1 = param_3;
    puVar1[1] = param_4;
    local_8 = puVar1;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
    iVar2 = FUN_00937625(param_2,&local_8);
    if (iVar2 == 0) {
      FUN_00936e40(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  }
  return puVar1;
}

