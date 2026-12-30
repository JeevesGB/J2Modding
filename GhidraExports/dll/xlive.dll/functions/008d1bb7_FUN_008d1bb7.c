// FUN_008d1bb7 at 008d1bb7

undefined4 __thiscall FUN_008d1bb7(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
  iVar2 = *piVar1;
  if (iVar2 == param_1 + 0x30) {
    uVar3 = FUN_008d1af4(piVar1[1]);
  }
  else {
    if (iVar2 == param_1 + 0xae8) {
      if (*(int *)(param_1 + 0xb10) == 0) {
        uVar3 = FUN_008d1a8d(piVar1[1]);
        return uVar3;
      }
    }
    else if (iVar2 == param_1 + 0xb40) {
      FUN_008d188e();
    }
    uVar3 = 0;
  }
  return uVar3;
}

