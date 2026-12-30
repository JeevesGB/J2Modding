// FUN_00983aa4 at 00983aa4

undefined4 __thiscall FUN_00983aa4(int *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((uint)(param_1[1] - param_1[2]) < param_3) {
    uVar1 = 0x8007007a;
  }
  else {
    memmove((void *)(*param_1 + param_1[2]),param_2,param_3);
    param_1[2] = param_1[2] + param_3;
    uVar1 = 0;
  }
  return uVar1;
}

