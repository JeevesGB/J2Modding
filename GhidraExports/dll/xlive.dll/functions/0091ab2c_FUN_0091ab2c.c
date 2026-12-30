// FUN_0091ab2c at 0091ab2c

undefined4 FUN_0091ab2c(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  
  param_3[4] = (float)*(ushort *)(param_1 + 2);
  *param_3 = 0;
  param_3[2] = *(undefined4 *)(param_1 + 0x10);
  sVar2 = *(short *)(param_1 + 0x2c);
  if (sVar2 == 0) {
    param_3[3] = *(undefined4 *)(param_2 + 4);
    uVar3 = *(ushort *)(param_1 + 0x34);
    fVar1 = *(float *)(param_2 + 4);
  }
  else {
    if (sVar2 == 2) {
      param_3[3] = (float)*(ushort *)(param_1 + 0x34);
      fVar1 = 0.0;
      goto LAB_0091abd6;
    }
    if (sVar2 == 3) {
      param_3[3] = (float)*(ushort *)(param_1 + 0x34) + *(float *)(param_2 + 8);
      fVar1 = *(float *)(param_2 + 8);
      goto LAB_0091abd6;
    }
    fVar1 = ((float)*(ushort *)(param_1 + 0x34) + *(float *)(param_2 + 8) + *(float *)(param_2 + 4))
            * 0.5;
    param_3[3] = fVar1;
    uVar3 = *(ushort *)(param_1 + 0x34);
  }
  fVar1 = fVar1 - (float)uVar3;
LAB_0091abd6:
  param_3[1] = fVar1;
  return 0;
}

