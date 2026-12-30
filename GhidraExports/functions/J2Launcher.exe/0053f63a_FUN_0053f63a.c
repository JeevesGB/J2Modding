// FUN_0053f63a at 0053f63a

void FUN_0053f63a(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_3 == (uint *)0x0) {
    return;
  }
  if ((int)*param_3 < 0) {
    uVar1 = *param_3 & 0x7fffffff;
  }
  else {
    uVar1 = FUN_00489228();
  }
  FUN_0053f615(uVar1);
  return;
}

