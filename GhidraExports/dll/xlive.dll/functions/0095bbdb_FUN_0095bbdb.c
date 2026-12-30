// FUN_0095bbdb at 0095bbdb

int __thiscall FUN_0095bbdb(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    local_8 = 0;
    do {
      iVar2 = FUN_0095b9c9(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4),
                           *(int *)(param_1 + 0x18) + local_8);
      if (iVar2 < 0) break;
      local_8 = local_8 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  FUN_00938ff9(param_2,param_1 + 0x1c);
  return iVar2;
}

