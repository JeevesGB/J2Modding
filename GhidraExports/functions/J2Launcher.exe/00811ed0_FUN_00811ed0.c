// FUN_00811ed0 at 00811ed0

undefined4 FUN_00811ed0(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_61c [720];
  undefined4 uStack_34c;
  int iStack_348;
  undefined1 auStack_344 [36];
  undefined4 uStack_320;
  int iStack_31c;
  undefined4 uStack_318;
  char *pcStack_314;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  pcStack_314 = (char *)0x811ef2;
  FUN_00617100();
  iStack_348 = unaff_EBP + 0x18;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_344;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  uStack_34c = 0x811f07;
  FUN_00616f50();
  iStack_348 = unaff_EBP + -0x318;
  uStack_34c = 0x811f15;
  FUN_00810730();
  pcStack_314 = s_7001F9AC8DAA5EFF46AFFBAE366483DB_00c91ee0;
  uStack_318 = 0x811f20;
  (**(code **)*extraout_ECX)();
  iStack_31c = unaff_EBP + -0x2e8;
  uStack_318 = 0x1c5bb8fc;
  uStack_320 = 0x811f33;
  FUN_006167c0();
  iStack_31c = unaff_EBP + -0x2b4;
  uStack_318 = 0x4ce60d2b;
  uStack_320 = 0x811f46;
  FUN_006167c0();
  iStack_31c = unaff_EBP + -0x1b0;
  uStack_318 = 0x4d788e9d;
  uStack_320 = 0x811f59;
  FUN_006167c0();
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_61c;
  FUN_0061dc39(unaff_EBP + -0x318);
  FUN_0061e21c();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  uStack_318 = 0x811f89;
  FUN_00616a70();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_318 = 0x811f95;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}

