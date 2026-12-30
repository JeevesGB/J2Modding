// FUN_004240ce at 004240ce

void FUN_004240ce(int param_1,char *param_2,char *param_3,char *param_4,char *param_5,char *param_6,
                 char *param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,undefined4 param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  int *piVar1;
  int *piVar2;
  int *local_c [2];
  
  piVar1 = FUN_00571db0();
  piVar2 = (int *)FUN_0056e300(0x54,0x10,0,0,piVar1);
  piVar1 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[0x12] = 0;
    piVar2[0x11] = 0;
    piVar2[0x13] = 0;
    piVar1 = piVar2;
  }
  local_c[0] = piVar1;
  FUN_0040cb25(param_2);
  FUN_0040cb25(param_3);
  FUN_0040cb25(param_4);
  FUN_0040cb25(param_5);
  FUN_0040cb25(param_6);
  FUN_0040cb25(param_7);
  piVar1[8] = param_8;
  piVar1[7] = param_9;
  piVar1[9] = param_10;
  piVar1[10] = param_11;
  piVar1[0xb] = param_12;
  piVar1[0xc] = param_13;
  piVar1[0x10] = param_15;
  piVar1[0xd] = param_16;
  piVar1[0xe] = param_17;
  piVar1[0xf] = param_18;
  FUN_0042a69b();
  *piVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  FUN_0042a6cb(local_c);
  return;
}

