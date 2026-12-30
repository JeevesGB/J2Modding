// FUN_00683f00 at 00683f00

undefined4 __fastcall FUN_00683f00(float *param_1)

{
  int iVar1;
  float *in_EAX;
  int iVar2;
  float *unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*unaff_ESI < param_1[0xb]) {
    param_1[0xb] = *unaff_ESI;
  }
  if (unaff_ESI[1] < param_1[0xc]) {
    param_1[0xc] = unaff_ESI[1];
  }
  if (unaff_ESI[2] < param_1[0xd]) {
    param_1[0xd] = unaff_ESI[2];
  }
  fVar3 = *unaff_ESI;
  if (param_1[0xe] <= fVar3 && fVar3 != param_1[0xe]) {
    param_1[0xe] = fVar3;
  }
  fVar3 = unaff_ESI[1];
  if (param_1[0xf] <= fVar3 && fVar3 != param_1[0xf]) {
    param_1[0xf] = fVar3;
  }
  fVar3 = unaff_ESI[2];
  if (param_1[0x10] <= fVar3 && fVar3 != param_1[0x10]) {
    param_1[0x10] = fVar3;
  }
  iVar1 = (int)param_1[6] - (int)param_1[5] >> 0x1f;
  iVar2 = ((int)param_1[6] - (int)param_1[5]) / 6 + iVar1;
  if (0x7f < (uint)(iVar2 - iVar1)) {
    return 0;
  }
  if (iVar2 == iVar1) {
    *param_1 = *unaff_ESI;
    param_1[1] = unaff_ESI[1];
    param_1[2] = unaff_ESI[2];
    *(short *)(param_1 + 3) = (short)(int)(*in_EAX * 32767.0);
    *(short *)((int)param_1 + 0xe) = (short)(int)(in_EAX[2] * 32767.0);
  }
  fVar4 = (unaff_ESI[1] - param_1[1]) * 32.767;
  fVar3 = (*unaff_ESI - *param_1) * 5.9576364;
  fVar5 = (unaff_ESI[2] - param_1[2]) * 5.9576364;
  if ((((fVar3 < 32767.0) && (-32767.0 < fVar3)) && (fVar4 < 32767.0)) &&
     (((-32767.0 < fVar4 && (fVar5 < 32767.0)) && (-32767.0 < fVar5)))) {
    FUN_006925c0();
  }
  return 1;
}

