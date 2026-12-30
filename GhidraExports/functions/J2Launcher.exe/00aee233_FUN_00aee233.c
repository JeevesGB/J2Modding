// FUN_00aee233 at 00aee233

undefined4 * FUN_00aee233(void)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *extraout_ECX = &PTR_LAB_0041a520;
  pvVar1 = operator_new(0x30);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00aee672(&PTR_DAT_0041a4f8,0x80000);
  }
  extraout_ECX[0x4004] = 0;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[3] = uVar2;
  return extraout_ECX;
}

