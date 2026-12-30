// FUN_008f0721 at 008f0721

undefined4 FUN_008f0721(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80072726;
  }
  else {
    uVar1 = FUN_008f048a(param_2);
  }
  return uVar1;
}

