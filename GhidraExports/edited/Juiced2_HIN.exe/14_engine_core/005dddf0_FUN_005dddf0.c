// FUN_005dddf0 at 005dddf0

void FUN_005dddf0(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI[1] != 0) {
    FUN_0056e3b0(unaff_ESI[1]);
  }
  *unaff_ESI = unaff_EDI;
  if (unaff_EDI != 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(unaff_EDI,0x10,0,0,piVar1);
    unaff_ESI[1] = iVar2;
    return;
  }
  unaff_ESI[1] = 0;
  return;
}

