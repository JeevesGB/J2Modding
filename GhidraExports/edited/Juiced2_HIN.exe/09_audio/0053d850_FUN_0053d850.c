// FUN_0053d850 at 0053d850

void FUN_0053d850(undefined4 param_1)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  
  *unaff_ESI = IJETSndBank::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETSndBank::vftable;
  *unaff_ESI = CJETSndBank_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETSndBank_Base::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  FUN_0040c3eb(unaff_ESI + 0x1b);
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x23] = param_1;
  unaff_ESI[0x25] = 0;
  unaff_ESI[0x24] = 0;
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x2a] = 0;
  piVar2 = (int *)unaff_ESI[10];
  if (piVar2 != (int *)0x0) {
    unaff_ESI[10] = 0;
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined1 *)(unaff_ESI + 0xb) = 0;
  InterlockedIncrement((LONG *)(unaff_ESI[0x23] + 4));
  return;
}

