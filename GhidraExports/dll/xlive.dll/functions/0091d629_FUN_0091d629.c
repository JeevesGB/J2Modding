// FUN_0091d629 at 0091d629

undefined4
FUN_0091d629(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0091d604(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (param_3 == param_1) {
    if ((param_2 <= param_6) && (param_6 <= param_4)) {
      return 1;
    }
    if (param_2 < param_6) {
      return 0;
    }
  }
  else {
    if ((param_1 <= param_5) && (param_5 <= param_3)) {
      return 1;
    }
    param_6 = param_5;
    param_4 = param_3;
    if (param_1 < param_5) {
      return 0;
    }
  }
  if (param_4 < param_6 != (param_4 == param_6)) {
    return 1;
  }
  return 0;
}

