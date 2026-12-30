// FUN_00557780 at 00557780

undefined4 __thiscall FUN_00557780(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_2 == 2) {
    if (*(int *)(DAT_00a71144 + 0x38) != 0) {
      uVar1 = FUN_005573f4();
      uVar3 = 2;
      goto LAB_005577d9;
    }
    uVar3 = 0;
  }
  else {
    if (*param_2 != 3) {
      *param_3 = 0;
      return 0;
    }
    if (*(int *)(DAT_00a71144 + 0x38) != 0) {
      uVar1 = FUN_005573f4();
      uVar3 = 3;
      goto LAB_005577d9;
    }
    uVar3 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
LAB_005577d9:
  iVar2 = FUN_0093b113(uVar1,uVar3,0,1);
  param_2[2] = iVar2;
  *param_3 = 1;
  return 0;
}

