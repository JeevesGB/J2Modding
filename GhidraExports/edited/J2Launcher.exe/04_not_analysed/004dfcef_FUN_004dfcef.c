// FUN_004dfcef at 004dfcef

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_004dfcef(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  FUN_005d811c();
  iVar1 = FUN_0047573d(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0047561f(0);
    if ((iVar1 != 0) && (iVar1 = FUN_0053e98e(*(undefined4 *)(unaff_EBP + 8)), iVar1 == 0)) {
LAB_004dfdd4:
      uVar2 = 1;
      goto LAB_004dfd95;
    }
  }
  else if (DAT_00adbeec == 0) {
    uVar2 = FUN_004df96a(*(undefined4 *)(unaff_EBP + 8),0,unaff_EBP + -0x14);
    uVar2 = FUN_004df96a(uVar2);
    iVar1 = FUN_0053eff8(uVar2);
    if (iVar1 != 0) goto LAB_004dfdd4;
  }
  else {
    uVar2 = FUN_004df96a(*(undefined4 *)(unaff_EBP + 8),0,unaff_EBP + -0x14);
    iVar1 = FUN_00541741(uVar2);
    if (iVar1 == 0) {
      if (*(int *)(unaff_EBP + -0x14) == 0) goto LAB_004dfdd4;
      uVar2 = FUN_00489380(unaff_EBP + -0x1418,s_7001CB36E225DA6467847024674C7820_00c63420,0,
                           *(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -4) = 0;
    }
    else {
      uVar2 = FUN_00489380(unaff_EBP + -0x1418,s_7001CB36E225DA6467847024674C7820_00c63368,iVar1,
                           *(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + -0x10));
      *(undefined4 *)(unaff_EBP + -4) = 1;
    }
    FUN_004e1a9a(uVar2);
    if (*(int *)(unaff_EBP + -0x18) != 0) {
      _free(*(void **)(unaff_EBP + -0x18));
    }
  }
  uVar2 = 0;
LAB_004dfd95:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

