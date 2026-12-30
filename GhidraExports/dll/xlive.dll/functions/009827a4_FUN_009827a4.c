// FUN_009827a4 at 009827a4

undefined4 __thiscall FUN_009827a4(int *param_1,void *param_2,uint param_3)

{
  uint _Size;
  undefined4 uVar1;
  
  _Size = param_1[2] - param_1[3];
  if (param_3 < _Size) {
    uVar1 = 0x8007007a;
  }
  else {
    memmove(param_2,(void *)(*param_1 + param_1[3]),_Size);
    param_1[2] = param_1[2] - param_1[3];
    param_1[3] = 0;
    *param_1 = (int)param_2;
    param_1[1] = param_3;
    uVar1 = 0;
  }
  return uVar1;
}

