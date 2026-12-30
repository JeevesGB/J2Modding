// FUN_0080fca0 at 0080fca0

undefined4 FUN_0080fca0(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  uint uVar5;
  undefined1 auStack_84 [48];
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  FUN_005d811c();
  uStack_50 = *(undefined4 *)(unaff_EBP + 8);
  uStack_54 = 0x80fcba;
  uVar2 = FUN_0080a3b0();
  *(undefined1 **)(unaff_EBP + -0x18) = auStack_84;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  FUN_004e1cbf(uVar2);
  uVar3 = FUN_0080e750(unaff_EBP + -0x4c);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar3 = FUN_0082a00d(uVar3);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x10) = uVar3;
  FUN_0061e278();
  iVar4 = FUN_00809870(*(undefined4 *)(unaff_EBP + 8));
  uVar5 = 0;
  *(int *)(unaff_EBP + -0x18) = iVar4;
  if (iVar4 != 0) {
    do {
      pbVar1 = (byte *)(*(int *)(unaff_EBP + 8) + uVar5);
      *pbVar1 = *pbVar1 ^ (char)(uVar5 % *(uint *)(unaff_EBP + -0x10)) +
                          *(char *)((int)uVar5 % 4 + -0x14 + unaff_EBP);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(unaff_EBP + -0x18));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

