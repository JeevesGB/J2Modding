// FUN_0048fdde at 0048fdde

bool FUN_0048fdde(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_14;
  float local_10;
  float local_c;
  
  if ((*(int *)(*(int *)(*(int *)(unaff_EDI + 0xc) + 0x10) + 0x38) != 0) &&
     (iVar1 = FUN_004872a5(unaff_EDI), iVar1 == 0)) {
    return param_2 == 1;
  }
  FUN_00401148(&local_14);
  piVar2 = FUN_004046d7(param_2);
  if (*piVar2 != 0) {
    iVar1 = *(int *)(unaff_EDI + 0x1c4);
    piVar3 = FUN_00414bc8(extraout_ECX);
    if (*(uint *)(*piVar3 + 0xc) != param_2) {
      piVar3 = FUN_00414bc8(param_2);
      piVar3 = FUN_004046d7(*(uint *)(*piVar3 + 0xc));
      param_2 = *(uint *)(*piVar2 + 8);
      iVar1 = ((iVar1 - *(int *)(*(int *)(*piVar3 + 8) + 0x140)) / 0x70) * 0x70 +
              *(int *)(param_2 + 0x140);
    }
    fVar5 = *(float *)(iVar1 + 0x28);
    fVar4 = (local_c - *(float *)(iVar1 + 0x18)) * (-0.0 - *(float *)(iVar1 + 0x20)) +
            (local_14 - *(float *)(iVar1 + 0x10)) * fVar5 +
            (local_10 - *(float *)(iVar1 + 0x14)) * 0.0;
    fVar6 = fVar4;
    FUN_00493b40(param_2,iVar1,0x41);
    if ((((fVar4 < fVar6) && (FUN_00493b40(extraout_ECX_00,iVar1,0x81), fVar6 < fVar4)) &&
        (*(float *)(iVar1 + 0x14) - DAT_007733b4 < local_10)) &&
       (((local_10 < *(float *)(iVar1 + 0x14) + DAT_007733b4 &&
         (fVar5 = fVar5 * (local_c - *(float *)(iVar1 + 0x18)) +
                  *(float *)(iVar1 + 0x24) * (local_10 - *(float *)(iVar1 + 0x14)) +
                  *(float *)(iVar1 + 0x20) * (local_14 - *(float *)(iVar1 + 0x10)), -3000.0 < fVar5)
         ) && (fVar5 < 3000.0)))) {
      return true;
    }
  }
  return false;
}

