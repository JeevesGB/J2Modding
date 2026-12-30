// FUN_00b79ed7 at 00b79ed7

int FUN_00b79ed7(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b79e7a(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00b7a27e(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

