// FUN_008d0040 at 008d0040

undefined4 __thiscall FUN_008d0040(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(param_1 + 0x98);
  if (param_2 == (undefined4 *)0x0) {
    if (*piVar1 != 0) {
      FUN_005431b5(*piVar1);
    }
    *piVar1 = 0;
    uVar2 = 0;
  }
  else {
    if (*piVar1 == 0) {
      iVar3 = FUN_00543191(0x50);
      *piVar1 = iVar3;
    }
    if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
      uVar2 = 0x8007000e;
    }
    else {
      puVar4 = (undefined4 *)*piVar1;
      for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

