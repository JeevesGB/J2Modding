// FUN_0092f71c at 0092f71c

undefined4 __thiscall FUN_0092f71c(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int in_EAX;
  
  *param_1 = in_EAX;
  param_1[1] = 1;
  *(int *)(in_EAX + 8) = *(int *)(in_EAX + 8) + 1;
  param_1[2] = param_2;
  param_1[4] = 0x40400000;
  param_1[3] = param_3;
  param_1[5] = (int)((float)(int)*(short *)(in_EAX + 0x294) * 0.0122);
  sVar1 = *(short *)(in_EAX + 0x294);
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[6] = (int)((float)(int)sVar1 * 0.0122);
  *(undefined4 *)((int)param_1 + 0x4e) = 0;
  *(undefined4 *)((int)param_1 + 0x52) = 0;
  FUN_0093401e(1,param_1 + 0x17);
  return 0;
}

