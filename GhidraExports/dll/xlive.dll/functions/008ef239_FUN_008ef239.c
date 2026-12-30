// FUN_008ef239 at 008ef239

undefined4 FUN_008ef239(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80072726;
  }
  else {
    uVar1 = FUN_008eec24(param_2,param_3);
  }
  return uVar1;
}

