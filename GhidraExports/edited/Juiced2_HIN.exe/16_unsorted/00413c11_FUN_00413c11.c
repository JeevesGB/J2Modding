// FUN_00413c11 at 00413c11

void FUN_00413c11(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  if (*(int *)(iVar5 + 0x2d4) != 0) {
    fVar11 = *(float *)(iVar5 + 0x2e0);
    fVar10 = *(float *)(iVar5 + 0x2d8);
    fVar2 = *(float *)(unaff_ESI + 0x1f0);
    fVar1 = *(float *)(iVar5 + 0x2dc);
    fVar3 = *(float *)(unaff_ESI + 0x200);
    fVar4 = *(float *)(unaff_ESI + 0x210);
    fVar7 = FUN_0040101d(*(float *)(unaff_ESI + 0x1d4) * 6.2831855);
    fVar11 = (float)(((float10)1 - fVar7) * (float10)0.5 * (float10)fVar11);
    fVar6 = *(float *)(DAT_007a08e8 + 0x460) * 60.0;
    fVar10 = fVar11 + fVar10;
    fVar11 = fVar11 + fVar1;
    fVar7 = FUN_0040d723();
    fVar8 = FUN_0040d723();
    fVar9 = FUN_0040d723();
    *(float *)(unaff_ESI + 0x1f0) =
         (float)((fVar7 * (float10)fVar10 + (float10)(fVar10 * 0.5)) * (float10)fVar6 +
                (float10)fVar2);
    *(float *)(unaff_ESI + 0x200) =
         (float)(((float10)fVar11 * (float10)0.5 + fVar9 * (float10)fVar11) * (float10)fVar6 +
                (float10)fVar3);
    *(float *)(unaff_ESI + 0x210) =
         (float)((fVar8 * (float10)fVar10 + (float10)(fVar10 * 0.5)) * (float10)fVar6 +
                (float10)fVar4);
  }
  return;
}

