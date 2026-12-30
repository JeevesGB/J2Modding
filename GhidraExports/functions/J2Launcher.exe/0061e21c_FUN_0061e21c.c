// FUN_0061e21c at 0061e21c

undefined1 FUN_0061e21c(void)

{
  undefined1 uVar1;
  int *extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_318 [776];
  undefined4 uStack_10;
  
  FUN_005d811c();
  uStack_10 = *(undefined4 *)(*extraout_ECX + 4);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_318;
  FUN_0061dc39(unaff_EBP + 8);
  uVar1 = FUN_0061dfdf();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_10 = 0x61e25d;
  FUN_00616a70();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}

