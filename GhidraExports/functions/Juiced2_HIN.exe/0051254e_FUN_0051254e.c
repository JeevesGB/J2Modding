// FUN_0051254e at 0051254e

void FUN_0051254e(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  float10 fVar4;
  float in_XMM0_Da;
  float fVar5;
  
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_00512126();
    iVar3 = DAT_007992bc;
    if ((in_XMM0_Da < 0.3) && (*(int *)(unaff_ESI + 0x30) == 0)) {
      iVar1 = FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
      fVar5 = (float)*(int *)(unaff_ESI + 0x18);
      *(undefined4 *)(unaff_ESI + 0x30) = 1;
      iVar2 = FUN_004f3270();
      if ((float)iVar2 * *(float *)(iVar1 + 0x48) * 2.0 < fVar5) {
        fVar4 = FUN_0040d723();
        if ((float10)0.5 < fVar4) {
          *(undefined4 *)(*(int *)(iVar3 + 0x38) + 0x20) = 1;
          FUN_0051180d(unaff_ESI);
          iVar3 = DAT_007992bc;
        }
      }
      fVar5 = (float)*(int *)(unaff_ESI + 0x18);
      iVar2 = FUN_004f3270();
      if (fVar5 < (float)iVar2 * *(float *)(iVar1 + 0x4c) * 0.5) {
        fVar4 = FUN_0040d723();
        if ((float10)0.5 < fVar4) {
          *(undefined4 *)(*(int *)(iVar3 + 0x38) + 0x20) = 0;
          FUN_0051180d(unaff_ESI);
        }
      }
    }
  }
  return;
}

