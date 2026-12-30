// FUN_005c2e90 at 005c2e90

void __thiscall FUN_005c2e90(void *this,float *param_1)

{
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  FUN_005cd250();
  pfVar1 = (float *)FUN_005cc8b0((int)this + 0xcc,
                                 (undefined4 *)
                                 ((int)this + 0xcc +
                                 (uint)(*(uint *)((int)this + 0xf4) < *(uint *)((int)this + 0xf8)) *
                                 0x14));
  if ((*(int *)((int)this + 0x134) - *(int *)((int)this + 0x130)) / 0x30 == 1) {
    *pfVar1 = *param_1;
    pfVar1[1] = param_1[1];
    fVar3 = param_1[2];
    pfVar1[4] = 0.0;
    pfVar1[2] = fVar3;
    return;
  }
  fVar7 = param_1[2] - pfVar1[2];
  fVar3 = *param_1 - *pfVar1;
  fVar5 = param_1[1] - pfVar1[1];
  fVar2 = FUN_0040d196(fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5);
  fVar4 = (float)fVar2 - pfVar1[4];
  if (0.0 < fVar4) {
    fVar6 = fVar4 / (float)fVar2;
    *pfVar1 = *pfVar1 + fVar3 * fVar6 * 0.5;
    pfVar1[1] = pfVar1[1] + fVar5 * fVar6 * 0.5;
    pfVar1[2] = fVar7 * fVar6 * 0.5 + pfVar1[2];
    pfVar1[4] = fVar4 * 0.5 + pfVar1[4];
  }
  return;
}

