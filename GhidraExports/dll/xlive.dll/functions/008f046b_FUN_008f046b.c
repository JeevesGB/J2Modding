// FUN_008f046b at 008f046b

undefined4 FUN_008f046b(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80072726;
  }
  else {
    uVar1 = FUN_008f0208(param_2);
  }
  return uVar1;
}

