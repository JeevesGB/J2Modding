// FUN_005bac00 at 005bac00

undefined4 __thiscall FUN_005bac00(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)((int)this + 0x13c) == 0) {
    pfVar4 = (float *)FUN_005a9040((float *)((int)this +
                                            (uint)(*(uint *)((int)this + 0xc4) <
                                                  *(uint *)((int)this + 200)) * 0x30 + 100));
    fVar8 = param_1[2];
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar6 = (pfVar4[1] * fVar1 + pfVar4[2] * fVar8 + fVar2 * *pfVar4 + pfVar4[3]) -
            *(float *)((int)this + 0x128);
    fVar7 = (pfVar4[5] * fVar1 + pfVar4[6] * fVar8 + pfVar4[4] * fVar2 + pfVar4[7]) -
            *(float *)((int)this + 300);
    fVar8 = (pfVar4[9] * fVar1 + pfVar4[10] * fVar8 + pfVar4[8] * fVar2 + pfVar4[0xb]) -
            *(float *)((int)this + 0x130);
  }
  else {
    fVar8 = *(float *)((int)this + 300);
    fVar1 = *(float *)((int)this + 0x130);
    fVar2 = *(float *)((int)this + 0x128);
    iVar3 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
    pfVar4 = (float *)((int)this + iVar3 + 100);
    fVar6 = (*(float *)((int)this + iVar3 + 0x68) * fVar8 +
             *(float *)((int)this + iVar3 + 0x6c) * fVar1 + fVar2 * *pfVar4 + pfVar4[3]) - *param_1;
    fVar7 = (pfVar4[4] * fVar2 + *(float *)((int)this + iVar3 + 0x78) * fVar8 + pfVar4[6] * fVar1 +
            pfVar4[7]) - param_1[1];
    fVar8 = (pfVar4[8] * fVar2 + pfVar4[9] * fVar8 + pfVar4[10] * fVar1 + pfVar4[0xb]) - param_1[2];
  }
  fVar5 = FUN_0040d196(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  if (*(float *)((int)this + 0x138) <= (float)fVar5 && (float)fVar5 != *(float *)((int)this + 0x138)
     ) {
    return 0;
  }
  return 1;
}

