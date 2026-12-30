// FUN_008dbbaf at 008dbbaf

undefined4 __thiscall FUN_008dbbaf(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      uVar1 = 0x80070057;
    }
    else {
      param_1[2] = 0;
      param_1[1] = param_3;
      param_1[4] = param_4;
      *param_1 = param_2;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

