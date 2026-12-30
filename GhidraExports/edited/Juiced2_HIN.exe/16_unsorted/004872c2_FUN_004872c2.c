// FUN_004872c2 at 004872c2

void __fastcall FUN_004872c2(int param_1)

{
  int *piVar1;
  int extraout_ECX;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  
  piVar1 = FUN_00414bc8(param_1);
  if (*piVar1 != 0) {
    fVar3 = *(float *)(*(int *)(*piVar1 + 0x14) + 8);
    FUN_00414bc8(extraout_ECX);
    fVar2 = FUN_004858aa(fVar3);
    fVar3 = (float)fVar2;
    *(float *)(unaff_ESI + 0x9c) = fVar3;
    if (*(int *)(unaff_ESI + 0xa8) == 0) {
      fVar3 = fVar3 - *(float *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) + 0x40);
      *(float *)(unaff_ESI + 0xa4) = fVar3;
      if (0.0 <= fVar3) {
        fVar3 = 0.0;
      }
    }
    *(float *)(unaff_ESI + 0xa4) = fVar3;
    *(undefined4 *)(unaff_ESI + 0xa0) = *(undefined4 *)(unaff_ESI + 0xa4);
    *(float *)(unaff_ESI + 0xa4) =
         (float)*(int *)(unaff_ESI + 0x178) *
         *(float *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) + 0x40) +
         *(float *)(unaff_ESI + 0xa4);
    *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  }
  return;
}

