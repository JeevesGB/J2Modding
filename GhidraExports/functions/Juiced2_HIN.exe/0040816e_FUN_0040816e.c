// FUN_0040816e at 0040816e

void __fastcall FUN_0040816e(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2[1] == 0.0) {
    fVar3 = param_2[2];
    param_1[2] = fVar3;
    *param_1 = fVar3;
  }
  else {
    if (1.0 < param_2[1]) {
      param_2[1] = 1.0;
    }
    fVar4 = *param_2 * 0.016666668;
    fVar3 = param_2[1];
    fVar6 = (float)((uint)fVar4 & 0x80000000 | 0x4b000000);
    fVar6 = (fVar4 + fVar6) - fVar6;
    fVar1 = param_2[2];
    iVar2 = (int)(fVar6 - (float)(-(uint)((float)((uint)fVar4 & 0x80000000) < fVar6 - fVar4) &
                                 0x3f800000));
    *param_2 = fVar4;
    fVar6 = (1.0 - fVar3) * fVar1;
    fVar5 = (1.0 - fVar3 * (fVar4 - (float)iVar2)) * fVar1;
    fVar3 = (1.0 - (1.0 - (fVar4 - (float)iVar2)) * fVar3) * fVar1;
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        *param_1 = fVar5;
        param_1[1] = param_2[2];
        param_1[2] = fVar6;
        return;
      }
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          *param_1 = fVar6;
          param_1[1] = fVar5;
        }
        else {
          param_1[1] = fVar6;
          if (iVar2 != 4) {
            *param_1 = fVar1;
            param_1[2] = fVar5;
            return;
          }
          *param_1 = fVar3;
        }
        param_1[2] = param_2[2];
        return;
      }
      *param_1 = fVar6;
      param_1[1] = param_2[2];
      param_1[2] = fVar3;
      return;
    }
    *param_1 = fVar1;
    param_1[2] = fVar6;
  }
  param_1[1] = fVar3;
  return;
}

