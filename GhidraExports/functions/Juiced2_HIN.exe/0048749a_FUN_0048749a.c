// FUN_0048749a at 0048749a

void __fastcall FUN_0048749a(int param_1)

{
  float fVar1;
  int *piVar2;
  int extraout_ECX;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  
  piVar2 = FUN_00414bc8(param_1);
  fVar4 = *(float *)(*(int *)(*piVar2 + 0x14) + 8);
  FUN_00414bc8(extraout_ECX);
  fVar3 = FUN_004858aa(fVar4);
  fVar4 = (float)fVar3;
  *(float *)(unaff_ESI + 0x9c) = fVar4;
  if (*(float *)(unaff_ESI + 0xa0) <= fVar4) {
    *(undefined4 *)(unaff_ESI + 100) = 0;
  }
  else {
    *(undefined4 *)(unaff_ESI + 100) = 1;
  }
  fVar1 = *(float *)(unaff_ESI + 0xa4);
  *(float *)(unaff_ESI + 0xa0) = fVar4;
  if (*(int *)(unaff_ESI + 0xa8) == 0) {
    fVar4 = fVar4 - *(float *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) + 0x40);
    *(float *)(unaff_ESI + 0xa4) = fVar4;
    if (0.0 <= fVar4) {
      fVar4 = 0.0;
    }
  }
  *(float *)(unaff_ESI + 0xa4) = fVar4;
  fVar4 = (float)*(int *)(unaff_ESI + 0x178) *
          *(float *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x10) + 0x40) +
          *(float *)(unaff_ESI + 0xa4);
  *(float *)(unaff_ESI + 0xa4) = fVar4;
  *(float *)(unaff_ESI + 0xf0) = (fVar4 - fVar1) + *(float *)(unaff_ESI + 0xf0);
  return;
}

