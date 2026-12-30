// FUN_004f2519 at 004f2519

undefined4 __thiscall FUN_004f2519(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    param_1[2] = param_2;
    param_1[1] = param_2;
    param_1[3] = param_3;
    *param_1 = param_5 - param_4;
    uVar1 = 0;
  }
  return uVar1;
}

