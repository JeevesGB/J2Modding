// FUN_0089f8b3 at 0089f8b3

int __thiscall FUN_0089f8b3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0089f83b();
  local_8 = 0;
  if (-1 < iVar1) {
    *(undefined4 *)(DAT_00a79ac0 + 0xcbc) = *(undefined4 *)(param_1 + 4);
    FUN_00898f60(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x20) = 1;
    if (*(int *)(DAT_00a79ac0 + 0xcb0) == 0x30000) {
      FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
      iVar1 = FUN_00939082(local_8,L"btnA",param_1 + 0x28);
    }
  }
  *param_3 = 1;
  return iVar1;
}

