// FUN_004dfaaa at 004dfaaa

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_004dfaaa(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  FUN_005d811c();
  if (DAT_00adbeec == 0) {
    uVar1 = FUN_004df96a();
    iVar2 = FUN_0053ea91(uVar1);
LAB_004dfb2c:
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) goto LAB_004dfb0f;
  }
  else {
    uVar1 = FUN_004df96a(unaff_EBP + -0x10);
    iVar2 = FUN_00541959(uVar1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_EBP + -0x10);
      goto LAB_004dfb2c;
    }
    uVar1 = FUN_00489380(unaff_EBP + -0x1414,s_7001CB36E225DA646784860577934AEA_00c631a0,iVar2,
                         *(undefined4 *)(unaff_EBP + -0x10));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_004e1a9a(uVar1);
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      _free(*(void **)(unaff_EBP + -0x14));
    }
  }
  iVar2 = 0;
LAB_004dfb0f:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}

