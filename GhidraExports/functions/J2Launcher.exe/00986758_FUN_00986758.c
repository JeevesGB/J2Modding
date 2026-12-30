// FUN_00986758 at 00986758

undefined4 FUN_00986758(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar1 = FUN_004756fb(0);
  if (iVar1 != 0) {
    iVar1 = FUN_0075fb4c(unaff_EBP + -0x20,0);
    if (iVar1 == 0) {
      iVar1 = *(int *)(unaff_EBP + -0x1c);
      if (iVar1 != *(int *)(unaff_EBP + -0x18)) {
        do {
          iVar2 = FUN_0059bce0();
          if (iVar2 != 0) {
            uVar4 = FUN_0046f664(&DAT_00cb1768);
            iVar3 = FUN_00476841(iVar2,uVar4);
            if (iVar3 == 0) {
              uVar4 = FUN_0046f664(&DAT_00cb175c);
              iVar2 = FUN_00476841(iVar2,uVar4);
              if (iVar2 != 0) {
                *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 0x20;
              }
            }
            else {
              *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 2;
            }
          }
          iVar1 = iVar1 + 0x138;
        } while (iVar1 != *(int *)(unaff_EBP + -0x18));
      }
      uVar4 = *(undefined4 *)(unaff_EBP + -0x10);
      goto LAB_009867f8;
    }
  }
  uVar4 = 0;
LAB_009867f8:
  FUN_0059d8d0(unaff_ESI);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar4;
}

