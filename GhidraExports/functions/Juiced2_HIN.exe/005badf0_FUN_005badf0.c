// FUN_005badf0 at 005badf0

undefined4 __thiscall FUN_005badf0(void *this,float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *(float *)((int)this + 0x130);
  fVar7 = *(float *)((int)this + 300);
  fVar8 = *(float *)((int)this + 0x128);
  iVar2 = (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30;
  pfVar3 = (float *)((int)this + iVar2 + 100);
  fVar5 = *(float *)((int)this + iVar2 + 0x68) * fVar7 +
          *(float *)((int)this + iVar2 + 0x6c) * fVar1 + *pfVar3 * fVar8 + pfVar3[3];
  fVar6 = pfVar3[4] * fVar8 + pfVar3[5] * fVar7 + pfVar3[6] * fVar1 + pfVar3[7];
  fVar7 = pfVar3[8] * fVar8 + pfVar3[9] * fVar7 + pfVar3[10] * fVar1 + pfVar3[0xb];
  fVar11 = param_2[2] - param_1[2];
  fVar10 = param_2[1] - param_1[1];
  fVar8 = *param_2 - *param_1;
  fVar4 = FUN_0040d196(fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8);
  fVar1 = (float)((float10)1 / (fVar4 + (float10)1.1920929e-07));
  fVar9 = (param_1[2] - fVar7) * fVar11 * fVar1 + (param_1[1] - fVar6) * fVar10 * fVar1 +
          (*param_1 - fVar5) * fVar8 * fVar1;
  fVar6 = (param_1[1] + fVar10 * fVar1 * fVar9) - fVar6;
  fVar5 = (*param_1 + fVar8 * fVar1 * fVar9) - fVar5;
  fVar7 = (param_1[2] + fVar11 * fVar1 * fVar9) - fVar7;
  fVar4 = FUN_0040d196(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
  if (fVar4 <= (float10)*(float *)((int)this + 0x138)) {
    return 1;
  }
  return 0;
}

