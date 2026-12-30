// FUN_0093046f at 0093046f

undefined4 FUN_0093046f(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = FUN_009304c7(param_1,param_2);
  }
  return uVar1;
}

