// FUN_005c0490 at 005c0490

void __fastcall
FUN_005c0490(int param_1,char param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,undefined4 *param_9)

{
  int unaff_ESI;
  float *unaff_EDI;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == '\x01') {
    fVar1 = *unaff_EDI - param_3;
    if (1.0 < fVar1) {
      fVar1 = fVar1 - 1.0;
    }
  }
  else {
    fVar1 = param_3 - *unaff_EDI;
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + 1.0;
    }
  }
  fVar3 = param_3;
  if (param_7 != 0.0) {
    fVar3 = fVar1 / param_7;
  }
  fVar1 = 1.0 / param_8;
  fVar5 = fVar1 * param_5;
  fVar2 = fVar1 * param_4;
  fVar1 = 1.0 - fVar1 * param_6;
  param_8 = 0.0;
  if ((1.0 < fVar2) && ((unaff_ESI != 0 || (param_1 != 0)))) {
    param_8 = (float)(int)fVar2;
    fVar2 = fVar2 - param_8;
  }
  fVar2 = fVar2 + fVar3;
  if (1.0 < fVar2) {
    if ((unaff_ESI == 0) && (param_1 == 0)) {
      fVar2 = 1.0;
    }
    else {
      param_8 = (float)(int)fVar2 + param_8;
      fVar2 = fVar2 - (float)(int)fVar2;
      if (param_1 != 0) {
        fVar2 = 1.0 - fVar2;
      }
      *param_9 = 1;
    }
  }
  fVar3 = 2.0 / ((fVar1 + 1.0) - fVar5);
  if (fVar5 <= fVar2) {
    fVar4 = fVar3 * fVar5 * 0.5;
    if (fVar2 <= fVar1) {
      fVar4 = (fVar2 - fVar5) * fVar3 + fVar4;
    }
    else {
      fVar4 = (((fVar2 - fVar2 * fVar2 * 0.5) - fVar1) + fVar1 * fVar1 * 0.5) *
              (fVar3 / (1.0 - fVar1)) + (fVar1 - fVar5) * fVar3 + fVar4;
    }
  }
  else {
    fVar4 = (fVar3 * fVar2 * fVar2) / (fVar5 * 2.0);
  }
  *unaff_EDI = (float)(int)param_2 * fVar2 * param_7 + param_3;
  if ((1.0 < fVar4 + param_8) && (unaff_ESI != 0)) {
    return;
  }
  return;
}

