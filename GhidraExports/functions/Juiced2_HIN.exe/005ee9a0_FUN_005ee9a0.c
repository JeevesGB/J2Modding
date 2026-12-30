// FUN_005ee9a0 at 005ee9a0

void __fastcall FUN_005ee9a0(undefined4 param_1)

{
  int unaff_ESI;
  float10 fVar1;
  float fVar2;
  
  if (*(int *)(unaff_ESI + 0x18) == 0) {
    fVar1 = (float10)(**(code **)(**(int **)(unaff_ESI + 8) + 0x30))(param_1);
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      fVar2 = (float)fVar1 * (1.0 / *(float *)(unaff_ESI + 0x10));
      *(float *)(unaff_ESI + 0xc) = fVar2;
      if (1.0 <= fVar2) {
        *(undefined4 *)(unaff_ESI + 0xc) = 0x3f800000;
        *(undefined4 *)(unaff_ESI + 0x18) = 1;
      }
    }
    else {
      fVar2 = 1.0 - (float)fVar1 / *(float *)(unaff_ESI + 0x10);
      *(float *)(unaff_ESI + 0xc) = fVar2;
      if (fVar2 < 0.0) {
        *(undefined4 *)(unaff_ESI + 0xc) = 0;
        *(undefined4 *)(unaff_ESI + 0x18) = 1;
        return;
      }
    }
  }
  return;
}

