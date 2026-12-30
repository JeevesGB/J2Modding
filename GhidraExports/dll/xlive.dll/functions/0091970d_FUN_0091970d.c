// FUN_0091970d at 0091970d

int __thiscall FUN_0091970d(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (((*(int *)(param_2 + 0x2c) == 0) ||
      (local_8 = FUN_00912ea8(*(int *)(param_2 + 0x2c)), -1 < local_8)) &&
     (((*(uint *)(param_2 + 4) & 4) != 0 ||
      (((*(uint *)(param_2 + 4) & 0x10) == 0 || (local_8 = FUN_00918ec3(), -1 < local_8)))))) {
    iVar1 = *(int *)(param_2 + 0xc);
    while ((iVar1 != 0 && (local_8 = FUN_0091963e(iVar1), -1 < local_8))) {
      iVar1 = *(int *)(iVar1 + 0x14);
    }
    FUN_00918c40(*(undefined4 *)(param_1 + 0x90));
    if (*(int *)(param_2 + 0x2c) != 0) {
      FUN_00912f84();
    }
  }
  return local_8;
}

