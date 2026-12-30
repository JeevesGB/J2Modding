// FUN_009a083f at 009a083f

undefined4 __thiscall
FUN_009a083f(int *param_1,void *param_2,uint param_3,uint param_4,char param_5)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else if (((uint)param_1[2] < param_1[1] + param_4) || (param_3 < param_4)) {
    uVar1 = 0;
  }
  else {
    memcpy(param_2,(void *)(param_1[1] + *param_1),param_4);
    if (param_5 != '\0') {
      param_1[1] = param_1[1] + param_4;
    }
    uVar1 = 1;
  }
  return uVar1;
}

