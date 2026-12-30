// FUN_004e4f5c at 004e4f5c

undefined1 FUN_004e4f5c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  FUN_004e4d5e(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  uVar1 = FUN_004e4eda(unaff_EBP + -0x10);
  iVar2 = FUN_0075eca5(*(undefined4 *)(unaff_EBP + 8),0,1,unaff_EBP + -0x58,unaff_EBP + -0x18,
                       unaff_EBP + -0x14,unaff_EBP + -0x50,unaff_EBP + -0x54,uVar1);
  if (iVar2 == 0) {
    uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
    FUN_004e15ec(uVar1,0);
    FUN_004e15ec(unaff_EBP + -0x4c,0);
    while (iVar2 = FUN_0082a00d(unaff_EBP + -0x4c),
          iVar2 < (int)(uint)*(ushort *)(*(int *)(unaff_EBP + -0x18) + 6)) {
      iVar2 = FUN_0082a00d(unaff_EBP + -0x4c);
      if ((*(byte *)(*(int *)(*(int *)(unaff_EBP + -0x14) + iVar2 * 4) + 0x24) & 0x20) != 0) {
        iVar2 = FUN_0082a00d(unaff_EBP + -0x4c);
        uVar3 = FUN_004e4c7c(*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + iVar2 * 4) + 0xc) +
                             *(int *)(unaff_EBP + 8));
        *(undefined1 *)(unaff_EBP + -4) = 2;
        uVar3 = FUN_0082a00d(uVar3);
        FUN_004e4c7c(uVar3);
        *(undefined1 *)(unaff_EBP + -4) = 4;
        FUN_0061e278();
        uVar4 = FUN_0082a00d(unaff_EBP + -0x8c);
        if (uVar4 <= *(uint *)(unaff_EBP + 0xc)) {
          iVar2 = FUN_0082a00d(unaff_EBP + -0x8c);
          iVar5 = FUN_0082a00d(unaff_EBP + -0x4c);
          if (*(uint *)(unaff_EBP + 0xc) <
              (uint)(*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + iVar5 * 4) + 0x10) + iVar2)) {
            FUN_004e15ec(uVar1,1);
            *(undefined1 *)(unaff_EBP + -4) = 1;
            FUN_0061e278();
            break;
          }
        }
        *(undefined1 *)(unaff_EBP + -4) = 1;
        FUN_0061e278();
      }
      FUN_004e4eb5(0);
    }
    uVar3 = *(undefined4 *)(unaff_EBP + 0x18);
    FUN_004e15ec(uVar3,0);
    iVar2 = FUN_0082a00d(uVar1);
    if ((iVar2 == 0) && (*(int *)(unaff_EBP + -0x10) != 0)) {
      FUN_004e15ec(unaff_EBP + -0x4c,0);
      while (iVar2 = FUN_0082a00d(unaff_EBP + -0x4c),
            iVar2 < *(int *)(*(int *)(unaff_EBP + -0x10) + 8)) {
        iVar2 = FUN_0082a00d(unaff_EBP + -0x4c);
        if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x10) + 0xc) + 8 + iVar2 * 0x14) != 0) {
          iVar2 = FUN_0082a00d(unaff_EBP + -0x4c);
          sVar6 = _strlen(*(char **)(*(int *)(*(int *)(unaff_EBP + -0x10) + 0xc) + 8 + iVar2 * 0x14)
                         );
          if (sVar6 != 0) {
            iVar2 = FUN_0082a00d(unaff_EBP + -0x4c);
            iVar2 = __stricmp(*(char **)(unaff_EBP + 0x10),
                              *(char **)(*(int *)(*(int *)(unaff_EBP + -0x10) + 0xc) + 8 +
                                        iVar2 * 0x14));
            if ((iVar2 == 0) &&
               (iVar2 = FUN_0082a00d(unaff_EBP + -0x4c),
               *(int *)(*(int *)(*(int *)(unaff_EBP + -0x10) + 0xc) + 0x10 + iVar2 * 0x14) != 0)) {
              FUN_004e15ec(uVar3,1);
              break;
            }
          }
        }
        FUN_004e4eb5(0);
      }
    }
    uVar1 = FUN_0082a00d(unaff_EBP + -0xc0);
    FUN_0075eecf(*(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + -0x50),
                 *(undefined4 *)(unaff_EBP + -0x54),uVar1,*(undefined4 *)(unaff_EBP + -0x10));
    *(undefined1 *)(unaff_EBP + 0xb) = 1;
  }
  else {
    *(undefined4 *)(extraout_ECX + 0x74) = 7;
    *(undefined1 *)(unaff_EBP + 0xb) = 0;
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + 0xb);
}

