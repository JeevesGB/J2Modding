// FUN_00986f1f at 00986f1f

undefined4 FUN_00986f1f(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
LAB_00986f3a:
    if (param_1 != 0) goto LAB_00986f5b;
  }
  else {
    if (param_2 != 1) {
      if ((param_2 != 2) && ((param_2 < 3 || (7 < param_2)))) {
        return 0;
      }
      goto LAB_00986f3a;
    }
    if (param_1 != 0) goto LAB_00986f5b;
    param_2 = 1;
  }
  param_1 = FUN_00986df3(param_2);
LAB_00986f5b:
  uVar1 = FUN_00986ca2(param_1);
  return uVar1;
}

