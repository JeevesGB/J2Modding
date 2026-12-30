// FUN_004e1d86 at 004e1d86

undefined4 * FUN_004e1d86(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *extraout_ECX = &PTR_LAB_00c63a38;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = &PTR_DAT_00c63a10;
  FUN_004e1b17();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  extraout_ECX[7] = &PTR_FUN_00c63a2c;
  extraout_ECX[2] = extraout_ECX + 1;
  extraout_ECX[10] = extraout_ECX + 3;
  *(undefined1 *)(extraout_ECX + 0xc) = 0;
  FUN_004e15b2();
  cVar1 = FUN_004e1c64(*(undefined4 *)(unaff_EBP + 8));
  if (cVar1 == '\0') {
    uVar2 = FUN_0082a00d(*(undefined4 *)(unaff_EBP + 8));
    FUN_004e15ec(extraout_ECX,uVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

