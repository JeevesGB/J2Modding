// FUN_00486d74 at 00486d74

void __fastcall FUN_00486d74(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  float fVar6;
  float fVar7;
  
  if (*(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) != 0) {
    piVar3 = FUN_00414bc8(param_1);
    iVar5 = (int)*(float *)(*(int *)(*piVar3 + 0x14) + 8);
    if (*(int *)(*(int *)(unaff_ESI + 0x14) + 0x98) == 1) {
      *(undefined4 *)(unaff_ESI + 0x1b0) = 0;
      iVar1 = *(int *)(unaff_ESI + 0xc);
      iVar4 = *(int *)(iVar1 + 0x10);
      if ((*(int *)(iVar4 + 0x48) - *(int *)(iVar4 + 0x44) & 0xfffffffcU) != 0) {
        iVar2 = *(int *)(unaff_ESI + 0x1ac);
        piVar3 = *(int **)(*(int *)(iVar4 + 0x44) + iVar2 * 4);
        if ((iVar2 == 0) && (*piVar3 < iVar5)) {
          fVar6 = (*(float *)(iVar4 + 0x40) - *(float *)(unaff_ESI + 0x9c)) + (float)piVar3[3];
        }
        else {
          fVar6 = (float)piVar3[3] - *(float *)(unaff_ESI + 0x9c);
        }
        if ((((0.0 < fVar6) &&
             (fVar7 = *(float *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x1a8) + 0xe88) * 100.0,
             0.0 < fVar7)) && (fVar6 = fVar6 / fVar7, 0.0 < fVar6)) && (fVar6 < 2.5)) {
          *(int *)(unaff_ESI + 0x1b0) = piVar3[2];
        }
        if (piVar3[1] < iVar5) {
          *(int *)(unaff_ESI + 0x1ac) = iVar2 + 1;
          if (*(int *)(*(int *)(iVar1 + 0x10) + 0x48) - *(int *)(*(int *)(iVar1 + 0x10) + 0x44) >> 2
              <= iVar2 + 1) {
            *(undefined4 *)(unaff_ESI + 0x1ac) = 0;
          }
        }
        if ((*piVar3 < iVar5) && (iVar5 < piVar3[1])) {
          *(int *)(unaff_ESI + 0x1b0) = piVar3[2];
        }
        iVar4 = *(int *)(unaff_ESI + 0x1ac) + -1;
        if ((-1 < iVar4) &&
           (iVar5 < **(int **)(*(int *)(*(int *)(iVar1 + 0x10) + 0x44) + iVar4 * 4))) {
          *(int *)(unaff_ESI + 0x1ac) = iVar4;
        }
      }
    }
  }
  return;
}

