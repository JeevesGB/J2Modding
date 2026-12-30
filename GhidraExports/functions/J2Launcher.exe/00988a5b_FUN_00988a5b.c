// FUN_00988a5b at 00988a5b

uint * FUN_00988a5b(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  extraout_ECX[3] = 0xffffffff;
  *(uint **)(unaff_EBP + -0x18) = extraout_ECX;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  extraout_ECX[6] = 2;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00988046(0);
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *extraout_ECX = uVar1;
  *(undefined1 *)(unaff_EBP + -0x14) = 0xff;
  *(undefined1 *)(unaff_EBP + -0x13) = 0x15;
  *(undefined1 *)(unaff_EBP + -0xd) = 0xe8;
  *(undefined1 *)(unaff_EBP + -0xe) = 0xe9;
  extraout_ECX[0x15] = 0xffff;
  extraout_ECX[0x16] = 0xffff;
  extraout_ECX[0x17] = 0xffff;
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_009892b7(unaff_EBP + -0x14,2);
    FUN_009888d2(uVar2);
    iVar3 = FUN_00987acb();
    extraout_ECX[0x15] = iVar3 - 1;
  }
  if ((uVar1 & 2) != 0) {
    uVar2 = FUN_009892b7(unaff_EBP + -0xd,1);
    FUN_009888d2(uVar2);
    iVar3 = FUN_00987acb();
    extraout_ECX[0x16] = iVar3 - 1;
  }
  if ((uVar1 & 4) != 0) {
    uVar2 = FUN_009892b7(unaff_EBP + -0xe,1);
    FUN_009888d2(uVar2);
    iVar3 = FUN_00987acb();
    extraout_ECX[0x17] = iVar3 - 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

