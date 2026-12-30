// FUN_00831dc7 at 00831dc7

int FUN_00831dc7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_00831d62(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
  }
  return iVar1;
}

