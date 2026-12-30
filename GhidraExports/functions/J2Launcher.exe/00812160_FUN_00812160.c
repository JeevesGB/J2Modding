// FUN_00812160 at 00812160

undefined1 FUN_00812160(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_98 [48];
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iStack_60 = 0;
  iStack_64 = 0x812181;
  FUN_004e4d5e();
  iVar1 = *(int *)(unaff_EBP + 8);
  iStack_64 = unaff_EBP + -0x28;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  uStack_68 = 0x812195;
  iStack_60 = iVar1;
  puVar3 = (undefined4 *)FUN_0080bc40();
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar3;
  *(undefined4 *)(unaff_EBP + -0x18) = puVar3[1];
  *(undefined4 *)(unaff_EBP + -0x14) = puVar3[2];
  if (*(int *)(unaff_EBP + -0x1c) == 6) {
    *(undefined1 **)(unaff_EBP + 8) = auStack_98;
    FUN_00616f50(unaff_EBP + 0x10);
    uVar2 = FUN_00811fb0(iVar1,*(undefined4 *)(unaff_EBP + 0xc),0,*(undefined4 *)(iVar1 + 0x38));
    *(undefined1 *)(unaff_EBP + 0xb) = uVar2;
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  uStack_68 = 0x8121d4;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_68 = 0x8121e0;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + 0xb);
}

