// FUN_0088a56d at 0088a56d

undefined4 FUN_0088a56d(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0088a4c0(*param_1);
  if (iVar1 != 0) {
    param_1[1] = *(uint *)(iVar1 + 0x1c) & 0x10;
  }
  *param_2 = 1;
  return 0;
}

