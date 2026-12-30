// FUN_0079003f at 0079003f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char FUN_0079003f(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar1 = FUN_00475a19(*(undefined4 *)(unaff_EBP + -0x10));
  if (iVar1 == 0) {
    iVar1 = FUN_004756fb(*(undefined4 *)(unaff_EBP + -0x10));
    if (iVar1 != 0) {
      iVar1 = FUN_00475836(*(undefined4 *)(unaff_EBP + -0x10));
      cVar3 = '\x01' - (iVar1 != 0);
      goto LAB_007900ca;
    }
  }
  else {
    cVar3 = '\x01';
    iVar1 = FUN_00475a5b();
    if (iVar1 != 0) {
      if (iVar1 != 1) {
        uVar2 = FUN_00489380(unaff_EBP + -0x1414,s_needElevation___check_failed__co_00c7da58,iVar1);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        FUN_004e1a9a(uVar2);
        if (*(int *)(unaff_EBP + -0x14) != 0) {
          _free(*(void **)(unaff_EBP + -0x14));
        }
      }
      goto LAB_007900ca;
    }
  }
  cVar3 = '\0';
LAB_007900ca:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return cVar3;
}

