// FUN_00995e62 at 00995e62

void __thiscall FUN_00995e62(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0x1f2U - *(int *)(param_1 + 500) >> 1;
  iVar1 = FUN_0099a22c(param_3,&local_8,*(int *)(param_1 + 500) + param_1);
  if (iVar1 < 0) {
    *(undefined2 *)(param_1 + *(int *)(param_1 + 500)) = 0;
    local_8 = 1;
  }
  *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + local_8 * 2;
  return;
}

