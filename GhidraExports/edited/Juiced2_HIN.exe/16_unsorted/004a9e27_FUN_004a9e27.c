// FUN_004a9e27 at 004a9e27

void FUN_004a9e27(int param_1)

{
  uint unaff_ESI;
  
  if (param_1 == 0) {
    FUN_004a9e64(unaff_ESI);
    FUN_004aa4aa(unaff_ESI);
  }
  else {
    FUN_004aa7f8(unaff_ESI,(int *)(unaff_ESI + 0x48));
  }
  if ((*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) & 0xfffffffcU) != 0) {
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
  }
  *(undefined4 *)(unaff_ESI + 0x490) = 1;
  return;
}

