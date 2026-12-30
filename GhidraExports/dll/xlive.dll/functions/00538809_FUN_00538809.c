// FUN_00538809 at 00538809

undefined4 FUN_00538809(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 == 0) || ((param_2 != 0 && (param_1 == 0xfd)))) ||
     ((param_3 != 0 && (param_1 == 0xff)))) {
    uVar1 = 1;
  }
  return uVar1;
}

