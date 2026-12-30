// FUN_009203df at 009203df

undefined4 FUN_009203df(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)*param_1)(1);
    uVar1 = 0;
  }
  return uVar1;
}

