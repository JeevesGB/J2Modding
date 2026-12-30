// FUN_0080fbe0 at 0080fbe0

undefined4 FUN_0080fbe0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int unaff_EBP;
  uint uVar4;
  undefined1 auStack_b4 [44];
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  iStack_80 = unaff_EBP + -0x48;
  uStack_84 = 0x80fbfc;
  uStack_84 = FUN_0080b4e0();
  uVar4 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uStack_88 = 0x80fc09;
  uVar1 = FUN_0082a00d();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_84 = 0x80fc17;
  FUN_0061e278();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined1 **)(unaff_EBP + 0xc) = auStack_b4;
    *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
    FUN_004e1cbf(uVar1);
    uVar2 = FUN_0080e750(unaff_EBP + -0x7c);
    *(undefined4 *)(unaff_EBP + -4) = 1;
    uVar2 = FUN_0082a00d(uVar2);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + 0xc) = uVar2;
    FUN_0061e278();
    iVar3 = *(int *)(unaff_EBP + 8);
    if (uVar1 != 0) {
      do {
        iVar3 = *(int *)(unaff_EBP + 8);
        *(byte *)(iVar3 + uVar4) =
             *(byte *)(iVar3 + uVar4) ^
             (char)(uVar4 % *(uint *)(unaff_EBP + 0xc)) +
             *(char *)((int)uVar4 % 4 + -0x14 + unaff_EBP);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    uVar2 = thunk_FUN_008090e2(iVar3,uVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

