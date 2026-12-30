// FUN_00915f4c at 00915f4c

undefined4 __fastcall FUN_00915f4c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  local_8 = param_1;
  while ((**(short **)(param_1 + 4) != 0x3c && (iVar2 = FUN_00910f07(&local_8,0), iVar2 != 0))) {
    iVar2 = FUN_00910801(local_8);
    if (((*(int *)(param_1 + 0x38) != 0) || ((*(int *)(param_1 + 0x3c) == 0 || (iVar2 == 0)))) &&
       (iVar3 = FUN_0091087a(local_8), iVar3 == 0)) goto LAB_00915fce;
    *(int *)(param_1 + 0x3c) = iVar2;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  if (iVar2 == iVar1) {
LAB_00915ffa:
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_0091087a(0);
    if (iVar3 != 0) {
      iVar3 = FUN_00936e15(0x70);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_009159d7();
      }
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
        *(int *)(iVar3 + 0x20) = iVar1;
        *(int *)(iVar3 + 0x24) = iVar2;
        FUN_0091170f(iVar3);
        goto LAB_00915ffa;
      }
    }
LAB_00915fce:
    uVar4 = 0x8007000e;
  }
  return uVar4;
}

