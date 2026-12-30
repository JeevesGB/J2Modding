// FUN_0089dfff at 0089dfff

int __thiscall FUN_0089dfff(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x14) == 0)) &&
     (iVar1 = FUN_00899cf3(), iVar1 != 0)) {
    iVar1 = *(int *)(DAT_00a79abc + 0x68);
    if (((iVar1 == 1) || (iVar1 == 2)) || ((iVar1 == 5 || (iVar1 == 4)))) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      if ((-1 < iVar1) && (iVar1 = FUN_00938acc(*(undefined4 *)(param_1 + 4)), -1 < iVar1)) {
        iVar1 = FUN_0093c24b(*(undefined4 *)(param_1 + 4));
      }
    }
    else {
      if (((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 9)) goto LAB_0089e0a1;
      *(undefined4 *)(param_1 + 0x1c) = 2;
      FUN_00898db2(2);
      iVar1 = FUN_0089def1();
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
    *param_3 = 1;
    return iVar1;
  }
LAB_0089e0a1:
  *param_3 = 0;
  return 0;
}

