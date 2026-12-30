// FUN_00604540 at 00604540

void FUN_00604540(void)

{
  float fVar1;
  float fVar2;
  float *in_EAX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = DAT_0079c398;
  fVar1 = DAT_0079c394;
  fVar4 = in_EAX[1] * DAT_0079c398;
  fVar5 = *in_EAX * DAT_0079c398;
  fVar3 = 1.0 - DAT_0079c398;
  fVar6 = fVar3 * (*in_EAX + in_EAX[1] + in_EAX[2]) * 0.33333334;
  in_EAX[2] = (in_EAX[2] * DAT_0079c398 + fVar6) * DAT_0079c394;
  in_EAX[1] = (fVar4 + fVar6) * fVar1;
  *in_EAX = (fVar5 + fVar6) * fVar1;
  fVar4 = fVar3 * (in_EAX[6] + in_EAX[4] + in_EAX[5]) * 0.33333334;
  in_EAX[4] = (in_EAX[4] * fVar2 + fVar4) * fVar1;
  in_EAX[5] = (in_EAX[5] * fVar2 + fVar4) * fVar1;
  in_EAX[6] = (in_EAX[6] * fVar2 + fVar4) * fVar1;
  fVar4 = fVar3 * (in_EAX[10] + in_EAX[8] + in_EAX[9]) * 0.33333334;
  in_EAX[8] = (in_EAX[8] * fVar2 + fVar4) * fVar1;
  in_EAX[9] = (in_EAX[9] * fVar2 + fVar4) * fVar1;
  in_EAX[10] = (in_EAX[10] * fVar2 + fVar4) * fVar1;
  fVar4 = fVar3 * (in_EAX[0xe] + in_EAX[0xc] + in_EAX[0xd]) * 0.33333334;
  in_EAX[0xc] = (in_EAX[0xc] * fVar2 + fVar4) * fVar1;
  in_EAX[0xd] = (in_EAX[0xd] * fVar2 + fVar4) * fVar1;
  in_EAX[0xe] = (in_EAX[0xe] * fVar2 + fVar4) * fVar1;
  fVar4 = fVar3 * (in_EAX[0x12] + in_EAX[0x10] + in_EAX[0x11]) * 0.33333334;
  in_EAX[0x10] = (in_EAX[0x10] * fVar2 + fVar4) * fVar1;
  in_EAX[0x11] = (in_EAX[0x11] * fVar2 + fVar4) * fVar1;
  in_EAX[0x12] = (in_EAX[0x12] * fVar2 + fVar4) * fVar1;
  fVar4 = fVar3 * (in_EAX[0x16] + in_EAX[0x14] + in_EAX[0x15]) * 0.33333334;
  in_EAX[0x14] = (in_EAX[0x14] * fVar2 + fVar4) * fVar1;
  in_EAX[0x15] = (in_EAX[0x15] * fVar2 + fVar4) * fVar1;
  in_EAX[0x16] = (in_EAX[0x16] * fVar2 + fVar4) * fVar1;
  fVar4 = fVar3 * (in_EAX[0x1a] + in_EAX[0x18] + in_EAX[0x19]) * 0.33333334;
  in_EAX[0x18] = (in_EAX[0x18] * fVar2 + fVar4) * fVar1;
  in_EAX[0x19] = (in_EAX[0x19] * fVar2 + fVar4) * fVar1;
  in_EAX[0x1a] = (in_EAX[0x1a] * fVar2 + fVar4) * fVar1;
  fVar4 = fVar3 * (in_EAX[0x1e] + in_EAX[0x1c] + in_EAX[0x1d]) * 0.33333334;
  in_EAX[0x1c] = (in_EAX[0x1c] * fVar2 + fVar4) * fVar1;
  in_EAX[0x1d] = (in_EAX[0x1d] * fVar2 + fVar4) * fVar1;
  in_EAX[0x1e] = (in_EAX[0x1e] * fVar2 + fVar4) * fVar1;
  fVar3 = fVar3 * (in_EAX[0x22] + in_EAX[0x20] + in_EAX[0x21]) * 0.33333334;
  in_EAX[0x20] = (in_EAX[0x20] * fVar2 + fVar3) * fVar1;
  in_EAX[0x21] = (in_EAX[0x21] * fVar2 + fVar3) * fVar1;
  in_EAX[0x22] = (in_EAX[0x22] * fVar2 + fVar3) * fVar1;
  return;
}

