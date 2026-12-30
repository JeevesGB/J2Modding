// FUN_0082ba5b at 0082ba5b

undefined4 * FUN_0082ba5b(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0082aa51();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00616d20(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *extraout_ECX = 0;
  extraout_ECX[4] = 0;
  FUN_006167c0(extraout_ECX + 5,0);
  pvVar3 = operator_new(0x12ba0);
  *(void **)(unaff_EBP + -0x14) = pvVar3;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00841930();
  }
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar2 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *extraout_ECX = uVar4;
  FUN_00851ca0(uVar2,uVar1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[0x12] = 0;
  return extraout_ECX;
}

