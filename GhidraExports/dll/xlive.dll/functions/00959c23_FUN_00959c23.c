// FUN_00959c23 at 00959c23

undefined4 __thiscall FUN_00959c23(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[1];
  if ((param_1[2] == iVar3) || (iVar3 == 0)) {
    uVar2 = 0x8007007a;
  }
  else {
    piVar1 = param_1 + 3;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *piVar1 = *piVar1 + iVar3;
    }
    puVar4 = (undefined4 *)(*piVar1 * 0x14 + *param_1);
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1[2] = param_1[2] + 1;
    uVar2 = 0;
  }
  return uVar2;
}

