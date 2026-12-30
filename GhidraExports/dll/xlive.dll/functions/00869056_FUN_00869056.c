// FUN_00869056 at 00869056

void FUN_00869056(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,
                 size_t param_5,undefined4 *param_6,int *param_7)

{
  undefined4 local_134;
  undefined4 *local_130;
  undefined1 local_12c [260];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_134 = param_3;
  FUN_009a6346(param_1,param_2,&local_134,4,0,0,0,0,local_18,0x10);
  memmove(param_6 + 6,param_4,param_5);
  *param_7 = param_5 + 0x18;
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  local_130 = param_6 + 4;
  FUN_008edccc(2,local_130,8);
  FUN_009a6346(local_18,0x10,local_130,*param_7 + -0x10,0,0,0,0,param_6,0x10);
  FUN_009a6346(local_18,0x10,param_6,0x10,0,0,0,0,local_28,0x10);
  FUN_009a6940(local_12c,local_28,0x10);
  FUN_009a67f3(local_12c,local_130,*param_7 + -0x10);
  FUN_0045228a();
  return;
}

