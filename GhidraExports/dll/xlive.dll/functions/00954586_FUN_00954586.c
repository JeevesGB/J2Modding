// FUN_00954586 at 00954586

undefined4 FUN_00954586(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [36];
  int local_8;
  
  local_8 = 0;
  FUN_00938ce7(param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0093eb98(param_1);
    FUN_0096bf5f(param_2,uVar1);
    uVar1 = FUN_009425b1(local_8,local_2c);
  }
  return uVar1;
}

