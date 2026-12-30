// FUN_0053d1f0 at 0053d1f0

void FUN_0053d1f0(void)

{
  int *piVar1;
  int *unaff_ESI;
  
  piVar1 = (int *)unaff_ESI[0x20];
  *unaff_ESI = (int)CJETSndPlayer3dImpl_Base::vftable;
  if (piVar1 != (int *)0x0) {
    if (piVar1[-1] == 0) {
      FUN_0056e3b0((int)(piVar1 + -1));
    }
    else {
      (**(code **)(*piVar1 + 0x44))(3);
    }
    unaff_ESI[0x20] = 0;
  }
  if (unaff_ESI[0x21] != 0) {
    FUN_0056e3b0(unaff_ESI[0x21]);
    unaff_ESI[0x21] = 0;
  }
  FUN_00538e10(unaff_ESI);
  return;
}

