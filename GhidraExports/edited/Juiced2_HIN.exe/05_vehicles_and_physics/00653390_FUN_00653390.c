// FUN_00653390 at 00653390

void __thiscall FUN_00653390(void *this,float param_1)

{
  float fVar1;
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  float in_XMM0_Da;
  
  *unaff_ESI = *(float *)this;
  unaff_ESI[1] = *(float *)((int)this + 4);
  fVar1 = *(float *)((int)this + 8);
  unaff_ESI[4] = in_XMM0_Da;
  unaff_ESI[2] = fVar1;
  unaff_ESI[5] = *in_EAX;
  unaff_ESI[6] = in_EAX[1];
  unaff_ESI[7] = in_EAX[2];
  unaff_ESI[9] = param_1;
  unaff_ESI[10] = *unaff_ESI + unaff_ESI[5] * param_1 * 0.5;
  unaff_ESI[0xb] = unaff_ESI[1] + unaff_ESI[6] * param_1 * 0.5;
  unaff_ESI[0xc] = unaff_ESI[2] + unaff_ESI[7] * param_1 * 0.5;
  fVar1 = unaff_ESI[9];
  unaff_ESI[0xe] = *unaff_ESI - unaff_ESI[5] * fVar1 * 0.5;
  unaff_ESI[0xf] = unaff_ESI[1] - unaff_ESI[6] * fVar1 * 0.5;
  unaff_ESI[0x10] = unaff_ESI[2] - unaff_ESI[7] * fVar1 * 0.5;
  unaff_ESI[0x12] = unaff_ESI[4];
  unaff_ESI[0x13] = 0.0;
  unaff_ESI[0x14] = 0.0;
  fVar2 = FUN_0040101d(2.0943952);
  fVar1 = unaff_ESI[4];
  fVar3 = FUN_0040100c(DAT_0078b754);
  unaff_ESI[0x16] = (float)(fVar2 * (float10)fVar1);
  unaff_ESI[0x17] = 0.0;
  unaff_ESI[0x18] = (float)(fVar3 * (float10)unaff_ESI[4]);
  fVar2 = FUN_0040101d(2.0943952);
  fVar1 = unaff_ESI[4];
  fVar3 = FUN_0040100c(DAT_0078b754);
  unaff_ESI[0x1b] = 0.0;
  unaff_ESI[0x1a] = (float)(fVar2 * (float10)fVar1);
  unaff_ESI[0x1c] = (float)-(fVar3 * (float10)unaff_ESI[4]);
  return;
}

