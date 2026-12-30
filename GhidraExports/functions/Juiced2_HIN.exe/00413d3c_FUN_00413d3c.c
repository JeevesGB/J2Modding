// FUN_00413d3c at 00413d3c

void FUN_00413d3c(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  
  if (*(int *)(unaff_EDI + 0x550) != 0) {
    fVar10 = *(float *)(unaff_EDI + 0x554);
    fVar6 = *(float *)(unaff_EDI + 0x560);
    fVar1 = *(float *)(unaff_EDI + 0x558);
    fVar2 = *(float *)(unaff_EDI + 0x55c);
    fVar8 = FUN_0040101d(*(float *)(unaff_EDI + 0x1d4) * 6.2831855);
    fVar6 = (float)(((float10)1 - fVar8) * (float10)0.5 * (float10)fVar6);
    fVar7 = *(float *)(DAT_007a08e8 + 0x460) * DAT_0078f2a4;
    fVar11 = (fVar6 + fVar1) * fVar10;
    fVar10 = (fVar6 + fVar2) * fVar10;
    fVar8 = FUN_0040d723();
    FUN_0040d723();
    fVar9 = FUN_0040d723();
    uVar3 = *(undefined4 *)(unaff_EDI + 500);
    fVar1 = *(float *)(unaff_EDI + 0x1e4);
    uVar4 = *(undefined4 *)(unaff_EDI + 0x204);
    FUN_00418660();
    uVar5 = *(undefined4 *)(unaff_EDI + 0x208);
    *(float *)(unaff_EDI + 0x1e4) =
         fVar1 + (float)(((float10)fVar11 * (float10)-0.5 + fVar8 * (float10)fVar11) *
                        (float10)fVar7);
    *(undefined4 *)(unaff_EDI + 500) = uVar3;
    *(undefined4 *)(unaff_EDI + 0x204) = uVar4;
    uVar3 = *(undefined4 *)(unaff_EDI + 0x1e8);
    fVar1 = *(float *)(unaff_EDI + 0x1f8);
    FUN_00418660();
    *(undefined4 *)(unaff_EDI + 0x1e8) = uVar3;
    *(float *)(unaff_EDI + 0x1f8) =
         fVar1 + (float)(((float10)fVar10 * (float10)-0.5 + fVar9 * (float10)fVar10) *
                        (float10)fVar7);
    *(undefined4 *)(unaff_EDI + 0x208) = uVar5;
  }
  return;
}

