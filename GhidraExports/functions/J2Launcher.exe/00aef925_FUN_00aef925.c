// FUN_00aef925 at 00aef925

undefined4 FUN_00aef925(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 uVar2;
  
  FUN_00af7e44();
  uVar2 = 0;
  iVar1 = FUN_00af31e7(0);
  if (iVar1 == 0) {
    uVar2 = FUN_00aef4c8(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                         *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
  }
  else {
    FUN_00aef7a7(0);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (*(int **)(unaff_EBP + -0x10) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x54))(*(undefined4 *)(unaff_EBP + 8));
      if (iVar1 == 0) {
        if (*(int **)(unaff_EBP + -0x10) != (int *)0x0) {
          iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x24))
                            (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                             *(undefined4 *)(unaff_EBP + 0x14));
          if (iVar1 == 0) {
            uVar2 = 1;
          }
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_00af0b27();
        goto LAB_00aef9b1;
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00af0b27();
    uVar2 = 0;
  }
LAB_00aef9b1:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

