// FUN_00685640 at 00685640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00685640(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *in_EAX;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar4 = _DAT_007d6100 & 1;
  in_EAX[10] = 1.0;
  in_EAX[5] = 1.0;
  *in_EAX = 1.0;
  in_EAX[8] = 0.0;
  in_EAX[4] = 0.0;
  in_EAX[9] = 0.0;
  in_EAX[1] = 0.0;
  in_EAX[6] = 0.0;
  in_EAX[2] = 0.0;
  in_EAX[0xb] = 0.0;
  in_EAX[7] = 0.0;
  in_EAX[3] = 0.0;
  if (uVar4 == 0) {
    _DAT_007d6100 = _DAT_007d6100 | 1;
    DAT_007d60f4 = 0.0;
    DAT_007d60f8 = 1.0;
    DAT_007d60fc = 0.0;
  }
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar5 = fVar1 * DAT_007d60f8 - fVar2 * DAT_007d60fc;
  fVar6 = fVar3 * DAT_007d60fc - fVar1 * DAT_007d60f4;
  fVar7 = fVar2 * DAT_007d60f4 - fVar3 * DAT_007d60f8;
  *in_EAX = fVar5;
  in_EAX[1] = fVar2 * fVar7 - fVar1 * fVar6;
  in_EAX[4] = fVar6;
  in_EAX[8] = fVar7;
  in_EAX[5] = fVar1 * fVar5 - fVar3 * fVar7;
  in_EAX[9] = fVar3 * fVar6 - fVar2 * fVar5;
  in_EAX[2] = fVar3;
  in_EAX[6] = fVar2;
  in_EAX[10] = fVar1;
  return;
}

