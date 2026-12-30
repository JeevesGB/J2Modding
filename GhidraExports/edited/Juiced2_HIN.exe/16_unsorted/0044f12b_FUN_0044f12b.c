// FUN_0044f12b at 0044f12b

undefined4 FUN_0044f12b(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float *unaff_EDI;
  float fVar6;
  
  if (*(int *)(param_1 + 0x14) == 10) {
    iVar3 = FUN_0056a1a0(*(char **)(param_1 + 0x4c),0);
    uVar4 = (uint)*(byte *)(iVar3 + 0x153);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x18) >> 0x18;
  }
  fVar1 = unaff_EDI[1];
  *unaff_EDI = (float)uVar4 * 0.003921569;
  if (fVar1 == (float)uVar4 * 0.003921569) {
LAB_0044f173:
    uVar5 = 1;
  }
  else {
    fVar6 = *unaff_EDI;
    fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    if (fVar1 <= fVar6) {
      fVar6 = fVar6 - (1.0 / unaff_EDI[8]) * fVar2;
      *unaff_EDI = fVar6;
      iVar3 = *(int *)(param_1 + 0x14);
      if (fVar6 < fVar1) goto LAB_0044f297;
      if (iVar3 == 2) goto LAB_0044f2aa;
      if (iVar3 != 10) goto LAB_0044f340;
LAB_0044f2e0:
      iVar3 = FUN_0056a1a0(*(char **)(param_1 + 0x4c),0);
      *(char *)(iVar3 + 0x153) = (char)(int)(*unaff_EDI * 255.0);
      *(char *)(iVar3 + 0x157) = (char)(int)(*unaff_EDI * 255.0);
      *(char *)(iVar3 + 0x15b) = (char)(int)(*unaff_EDI * 255.0);
      *(char *)(iVar3 + 0x15f) = (char)(int)(*unaff_EDI * 255.0);
    }
    else {
      fVar6 = (1.0 / unaff_EDI[7]) * fVar2 + fVar6;
      *unaff_EDI = fVar6;
      iVar3 = *(int *)(param_1 + 0x14);
      if (fVar1 < fVar6) {
LAB_0044f297:
        if (iVar3 == 2) {
          iVar3 = FUN_0056a1a0(*(char **)(param_1 + 0x4c),0);
          param_1._0_3_ = (undefined3)*(undefined4 *)(iVar3 + 0x1cc);
          param_1 = CONCAT13((char)(int)(unaff_EDI[1] * 255.0),(undefined3)param_1);
          FUN_0043346a(param_1);
        }
        else if (iVar3 == 10) {
          iVar3 = FUN_0056a1a0(*(char **)(param_1 + 0x4c),0);
          *(char *)(iVar3 + 0x153) = (char)(int)(unaff_EDI[1] * 255.0);
          *(char *)(iVar3 + 0x157) = (char)(int)(unaff_EDI[1] * 255.0);
          *(char *)(iVar3 + 0x15b) = (char)(int)(unaff_EDI[1] * 255.0);
          *(char *)(iVar3 + 0x15f) = (char)(int)(unaff_EDI[1] * 255.0);
        }
        else {
          FUN_00418ad5(param_1);
        }
        goto LAB_0044f173;
      }
      if (iVar3 == 2) {
LAB_0044f2aa:
        iVar3 = FUN_0056a1a0(*(char **)(param_1 + 0x4c),0);
        param_1._0_3_ = (undefined3)*(undefined4 *)(iVar3 + 0x1cc);
        param_1 = CONCAT13((char)(int)(*unaff_EDI * 255.0),(undefined3)param_1);
        FUN_0043346a(param_1);
      }
      else {
        if (iVar3 == 10) goto LAB_0044f2e0;
LAB_0044f340:
        FUN_00418ad5(param_1);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

