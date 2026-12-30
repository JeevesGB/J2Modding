// FUN_0087fa74 at 0087fa74

void __thiscall FUN_0087fa74(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_0087cf97(*(undefined4 *)(param_2 * 0x14 + *(int *)(param_1 + 0x14)),&param_3,param_3);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x1c) = param_2;
    FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_3,*(undefined1 *)(DAT_00a7900c + 0x6b8));
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_3;
  }
  return;
}

