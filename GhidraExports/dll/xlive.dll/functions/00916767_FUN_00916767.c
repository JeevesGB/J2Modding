// FUN_00916767 at 00916767

int __thiscall FUN_00916767(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_74;
  
  FUN_00915e02();
  iVar1 = FUN_009193ad(param_2,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0091963e(param_1);
    if (-1 < iVar1) {
      FUN_00918c40(0);
      *(undefined4 *)(param_1 + 0x54) = local_74;
      *(int *)(param_1 + 0x38) = param_2[2] - *param_2;
      *(int *)(param_1 + 0x3c) = param_2[3] - param_2[1];
    }
  }
  FUN_009165f5();
  return iVar1;
}

