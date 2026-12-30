// FUN_006a5390 at 006a5390

void __thiscall FUN_006a5390(void *this,float param_1)

{
  float *in_EAX;
  float fVar1;
  float in_XMM1_Da;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = in_XMM1_Da * in_XMM1_Da;
  fVar1 = fVar4 * in_XMM1_Da;
  fVar2 = (fVar1 * 3.0 - fVar4 * 6.0) + in_XMM1_Da * 3.0;
  fVar3 = fVar4 * 3.0 - fVar1 * 3.0;
  fVar5 = param_1 * param_1;
  fVar6 = fVar5 * param_1;
  fVar4 = ((fVar4 * 3.0 - fVar1) - in_XMM1_Da * 3.0) + 1.0;
  fVar8 = ((fVar5 * 3.0 - fVar6) - param_1 * 3.0) + 1.0;
  fVar7 = fVar5 * 3.0 - fVar6 * 3.0;
  fVar5 = (fVar6 * 3.0 - fVar5 * 6.0) + param_1 * 3.0;
  *(float *)this =
       (in_EAX[9] * fVar2 + in_EAX[10] * fVar3 + in_EAX[0xb] * fVar1 + in_EAX[8] * fVar4) * fVar7 +
       (in_EAX[5] * fVar2 + in_EAX[6] * fVar3 + in_EAX[7] * fVar1 + fVar4 * in_EAX[4]) * fVar5 +
       (in_EAX[0xd] * fVar2 + in_EAX[0xe] * fVar3 + in_EAX[0xf] * fVar1 + in_EAX[0xc] * fVar4) *
       fVar6 + (in_EAX[1] * fVar2 + in_EAX[2] * fVar3 + in_EAX[3] * fVar1 + *in_EAX * fVar4) * fVar8
  ;
  *(float *)((int)this + 4) =
       (in_EAX[0x19] * fVar2 + in_EAX[0x1a] * fVar3 + in_EAX[0x1b] * fVar1 + in_EAX[0x18] * fVar4) *
       fVar7 + (in_EAX[0x15] * fVar2 + in_EAX[0x16] * fVar3 + in_EAX[0x17] * fVar1 +
               in_EAX[0x14] * fVar4) * fVar5 +
       (in_EAX[0x1d] * fVar2 + in_EAX[0x1e] * fVar3 + in_EAX[0x1f] * fVar1 + in_EAX[0x1c] * fVar4) *
       fVar6 + (in_EAX[0x11] * fVar2 + in_EAX[0x12] * fVar3 + in_EAX[0x13] * fVar1 +
               in_EAX[0x10] * fVar4) * fVar8;
  *(float *)((int)this + 8) =
       (in_EAX[0x29] * fVar2 + in_EAX[0x2a] * fVar3 + in_EAX[0x2b] * fVar1 + in_EAX[0x28] * fVar4) *
       fVar7 + (in_EAX[0x25] * fVar2 + in_EAX[0x26] * fVar3 + in_EAX[0x27] * fVar1 +
               in_EAX[0x24] * fVar4) * fVar5 +
       (in_EAX[0x2d] * fVar2 + in_EAX[0x2e] * fVar3 + in_EAX[0x2f] * fVar1 + in_EAX[0x2c] * fVar4) *
       fVar6 + (in_EAX[0x21] * fVar2 + in_EAX[0x22] * fVar3 + in_EAX[0x23] * fVar1 +
               in_EAX[0x20] * fVar4) * fVar8;
  return;
}

