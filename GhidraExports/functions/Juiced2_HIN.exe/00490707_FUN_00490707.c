// FUN_00490707 at 00490707

int __fastcall FUN_00490707(int param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ulonglong uVar9;
  
  piVar3 = FUN_00414bc8(param_1);
  iVar2 = *piVar3;
  piVar3 = FUN_004046d7(1);
  if (*piVar3 != 0) {
    piVar3 = *(int **)(iVar2 + 0x14);
    uVar9 = FUN_006bc496();
    iVar4 = *piVar3;
    iVar5 = *(int *)(iVar4 + 0x140);
    iVar4 = *(int *)(iVar4 + 0x140);
    piVar3 = FUN_004046d7(0);
    iVar5 = ((((int)uVar9 * 0x70 - iVar5) + iVar4) / 0x70) * 0x70;
    iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 0x140) + iVar5;
    fVar6 = *(float *)(iVar4 + 0x28);
    fVar7 = *(float *)(iVar4 + 0x20);
    piVar3 = FUN_004046d7(1);
    fVar8 = 0.0;
    pfVar1 = (float *)(*(int *)(*(int *)(*piVar3 + 8) + 0x140) + 0x10 + iVar5);
    fVar6 = (*pfVar1 - *(float *)(iVar4 + 0x10)) * fVar6;
    fVar7 = (pfVar1[2] - *(float *)(iVar4 + 0x18)) * (-0.0 - fVar7) + fVar6 +
            (pfVar1[1] - *(float *)(iVar4 + 0x14)) * 0.0;
    FUN_00493b40(extraout_ECX,iVar4,0x41);
    if ((fVar7 <= fVar6) || (FUN_00493b40(extraout_ECX_00,iVar4,0x81), fVar6 <= fVar7)) {
      return (uint)(*(uint *)(iVar2 + 0xc) == (uint)(fVar8 < fVar7)) * 2 + -1;
    }
  }
  return 0;
}

