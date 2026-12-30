// FUN_00987a88 at 00987a88

int __thiscall FUN_00987a88(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0075f169(0,*(undefined4 *)(param_1 + 0x28),
                       *(undefined2 *)(*(int *)(param_1 + 0x24) + 6),param_2);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4) + iVar1;
  }
  return iVar1;
}

