// FUN_00760d4e at 00760d4e

undefined4 * FUN_00760d4e(void)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *extraout_ECX = &PTR_FUN_00c7d9c8;
  pvVar1 = operator_new(0x30);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f8467(s__6AFFED6A_A88F_42c4_89EC_62DE2A6_00c7d9a0,0x80000);
  }
  extraout_ECX[0x4004] = 0;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[3] = uVar2;
  return extraout_ECX;
}

