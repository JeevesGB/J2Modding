// FUN_008f3a01 at 008f3a01

undefined4 __thiscall FUN_008f3a01(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  
  piVar1 = (int *)(param_2 * 0x40 + param_1 + 0xa00);
  piVar4 = (int *)*piVar1;
  if (piVar4 == piVar1) {
    if (param_3 == 0) {
      iVar3 = FUN_008f3922(param_2,0,1);
      if ((iVar3 != 0) && (piVar4 = (int *)*piVar1, piVar4 != piVar1)) goto LAB_008f3a42;
    }
    uVar2 = 0;
  }
  else {
LAB_008f3a42:
    piVar1 = (int *)piVar4[1];
    iVar3 = *piVar4;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    FUN_008f306c(param_1,0);
    uVar2 = extraout_ECX;
  }
  return uVar2;
}

