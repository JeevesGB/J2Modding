// FUN_0089c6b4 at 0089c6b4

int __thiscall FUN_0089c6b4(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x18) == 1) {
    *param_3 = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*param_2 == 0) {
      FUN_0086c705(*(undefined4 *)(DAT_00a79abc + 0x58),1);
      *(undefined4 *)(param_1 + 0x1c) = 1;
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      if (-1 < iVar1) {
        iVar1 = FUN_00938acc(*(undefined4 *)(param_1 + 4));
        if (-1 < iVar1) {
          iVar1 = FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        }
      }
    }
  }
  else {
    *param_3 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return iVar1;
}

