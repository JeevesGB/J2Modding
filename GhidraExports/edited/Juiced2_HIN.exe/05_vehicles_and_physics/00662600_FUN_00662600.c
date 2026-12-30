// FUN_00662600 at 00662600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00662600(undefined4 param_1,float param_2)

{
  bool bVar1;
  int *in_EAX;
  int iVar2;
  void *extraout_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  in_EAX[0x40] = 0;
  in_EAX[0x41] = 0;
  if (in_EAX[0x66] == 0) {
    iVar2 = in_EAX[2];
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
    fVar3 = FUN_0040d196(*(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x18));
    fVar3 = fVar3 * (float10)*(float *)(iVar2 + 0x24);
    *(float *)(iVar2 + 0x28) = (float)(fVar3 + fVar3);
    in_EAX[0x43] = 0;
    in_EAX[0x66] = 1;
    FUN_00661720(in_EAX);
  }
  if (0.0 < (float)in_EAX[0x2c]) {
    FUN_00650980((int)(in_EAX + 0xd));
    if (*(float *)(in_EAX[2] + 0x4c) < (float)in_EAX[0x2c]) {
      in_EAX[0x2c] = (int)*(float *)(in_EAX[2] + 0x4c);
    }
    if (0.0 < (float)in_EAX[5] || (float)in_EAX[5] == 0.0) {
      in_EAX[7] = in_EAX[0x16];
    }
    else {
      in_EAX[7] = 0;
    }
    if (0.34 < ABS((float)in_EAX[7])) {
      in_EAX[7] = 0;
    }
    FUN_00661d90();
    FUN_00661e90(extraout_ECX);
    iVar2 = FUN_0040d3ff(-0.0 - (float)in_EAX[6]);
    fVar4 = (float)in_EAX[0x39] * *(float *)(iVar2 + 0x28) +
            (float)in_EAX[0x38] * *(float *)(iVar2 + 0x24) +
            *(float *)(iVar2 + 0x20) * (float)in_EAX[0x37] + *(float *)(iVar2 + 0x2c);
    if ((_DAT_0076889c < (float)in_EAX[0x5b]) && (0.5 < (float)in_EAX[0xb])) {
      fVar4 = fVar4 - ((float)in_EAX[0xb] - 0.5) * 2.0;
    }
    in_EAX[0x41] = (int)((float)in_EAX[0x41] - (float)in_EAX[0x4b] * fVar4);
  }
  iVar2 = in_EAX[2];
  fVar5 = *(float *)(iVar2 + 0x54) * (float)in_EAX[9] * (float)in_EAX[8] + (float)in_EAX[0x40];
  fVar4 = (float)in_EAX[5];
  in_EAX[0x40] = (int)fVar5;
  fVar5 = *(float *)(iVar2 + 0x58) * (float)in_EAX[10] + fVar5;
  in_EAX[0x40] = (int)fVar5;
  fVar5 = *(float *)(iVar2 + 0x5c) + fVar5;
  in_EAX[0x40] = (int)fVar5;
  fVar7 = fVar4;
  if (((fVar4 == 0.0) && (fVar7 = (float)in_EAX[0x41], ABS(fVar7) <= fVar5)) ||
     (bVar1 = 0.0 < fVar7, fVar7 = fVar5, bVar1)) {
    in_EAX[0x40] = (int)(-0.0 - fVar7);
  }
  fVar7 = (float)in_EAX[0x41] + (float)in_EAX[0x40];
  in_EAX[0x42] = (int)fVar7;
  if (ABS((float)in_EAX[0x41]) <= ABS((float)in_EAX[0x40])) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = (float)in_EAX[0x61] / (float)in_EAX[0x4b];
  }
  fVar6 = *(float *)(iVar2 + 0x10) * fVar7 * param_2;
  if ((fVar6 != 0.0) && ((fVar6 = (fVar5 - fVar4) / fVar6, fVar6 < 0.0 || (DAT_00768d70 <= fVar6))))
  {
    if ((fVar6 < 1.0) && (0.0 < fVar6)) {
      in_EAX[0x42] = (int)(fVar7 * fVar6);
    }
    return;
  }
  in_EAX[0x42] = 0;
  return;
}

