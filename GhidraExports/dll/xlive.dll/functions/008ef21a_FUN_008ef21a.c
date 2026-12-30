// FUN_008ef21a at 008ef21a

undefined4 FUN_008ef21a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80072726;
  }
  else {
    uVar1 = FUN_008eec03(param_2);
  }
  return uVar1;
}

