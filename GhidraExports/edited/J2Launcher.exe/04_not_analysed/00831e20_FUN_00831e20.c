// FUN_00831e20 at 00831e20

int FUN_00831e20(int param_1,undefined8 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00831d62(param_1,3);
  if (iVar1 != 0) {
    *(undefined8 *)(iVar1 + 0x18) = param_2;
  }
  return iVar1;
}

