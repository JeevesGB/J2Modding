// FUN_005a0b10 at 005a0b10

int FUN_005a0b10(float param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = param_1;
  uVar5 = 0;
  iVar4 = 0;
  piVar1 = (int *)((int)param_1 + 0x54);
  param_1 = 3.4028235e+38;
  if (*piVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)((int)fVar3 + 0x58) + uVar5 * 4);
      if (iVar2 != 0) {
        fVar7 = *param_2 - *(float *)(iVar2 + 0x38);
        fVar9 = param_2[2] - *(float *)(iVar2 + 0x40);
        fVar8 = param_2[1] - *(float *)(iVar2 + 0x3c);
        fVar6 = FUN_0040d196(fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8);
        if (fVar6 < (float10)param_1) {
          iVar4 = iVar2;
          param_1 = (float)fVar6;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)fVar3 + 0x54));
    if ((iVar4 != 0) && (param_1 < *(float *)(iVar4 + 0x30) || param_1 == *(float *)(iVar4 + 0x30)))
    {
      return iVar4;
    }
  }
  return 0;
}

