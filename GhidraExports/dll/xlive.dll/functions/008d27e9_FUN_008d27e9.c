// FUN_008d27e9 at 008d27e9

undefined4 __thiscall FUN_008d27e9(byte *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if ((*param_1 & 8) != 0) {
    puVar1 = (undefined4 *)FUN_00970379();
    if (puVar1 != (undefined4 *)0x0) {
      for (iVar2 = 0x68; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_2 = *puVar1;
        puVar1 = puVar1 + 1;
        param_2 = param_2 + 1;
      }
      uVar3 = 0;
      goto LAB_008d281f;
    }
  }
  uVar3 = 0x80151802;
LAB_008d281f:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return uVar3;
}

