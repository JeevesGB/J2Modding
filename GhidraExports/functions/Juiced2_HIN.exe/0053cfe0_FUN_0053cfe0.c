// FUN_0053cfe0 at 0053cfe0

void FUN_0053cfe0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = IJETSndSource2d::vftable;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xc4,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_0053fe00(param_1);
    unaff_EDI[1] = uVar3;
    return;
  }
  unaff_EDI[1] = 0;
  return;
}

