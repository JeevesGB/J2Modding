// FUN_00582ff8 at 00582ff8

void FUN_00582ff8(void)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_LAB_00c66800;
  piVar1 = (int *)extraout_ECX[0xc];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 100))(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00582c2d();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

