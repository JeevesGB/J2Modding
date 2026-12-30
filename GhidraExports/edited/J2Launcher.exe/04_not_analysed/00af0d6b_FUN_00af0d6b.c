// FUN_00af0d6b at 00af0d6b

undefined4 FUN_00af0d6b(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  FUN_00af7e44();
  iVar1 = FUN_00af3121(0);
  if (iVar1 == 0) {
    iVar1 = FUN_00af3166(0);
    if (iVar1 != 0) {
      pvVar2 = operator_new(0x1bc);
      *(void **)(unaff_EBP + 8) = pvVar2;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      goto LAB_00af0d93;
    }
    iVar1 = FUN_00af3452();
    if (iVar1 == 1) {
      pvVar2 = operator_new(0x134);
      *(void **)(unaff_EBP + 8) = pvVar2;
      *(undefined4 *)(unaff_EBP + -4) = 2;
LAB_00af0e3d:
      if (pvVar2 != (void *)0x0) {
        uVar3 = FUN_00af0d00();
        goto LAB_00af0e4c;
      }
    }
    else {
      iVar1 = FUN_00af254e();
      if ((*(byte *)(unaff_EBP + 8) & 1) != 0 || iVar1 == 0) {
        pvVar2 = operator_new(0x134);
        *(void **)(unaff_EBP + 8) = pvVar2;
        *(undefined4 *)(unaff_EBP + -4) = 4;
        goto LAB_00af0e3d;
      }
      pvVar2 = operator_new(0x138);
      *(void **)(unaff_EBP + 8) = pvVar2;
      *(undefined4 *)(unaff_EBP + -4) = 3;
      if (pvVar2 != (void *)0x0) {
        uVar3 = FUN_00af0be3();
        goto LAB_00af0e4c;
      }
    }
  }
  else {
    pvVar2 = operator_new(0x1bc);
    *(void **)(unaff_EBP + 8) = pvVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
LAB_00af0d93:
    if (pvVar2 != (void *)0x0) {
      uVar3 = FUN_00af0c55();
      goto LAB_00af0e4c;
    }
  }
  uVar3 = 0;
LAB_00af0e4c:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

