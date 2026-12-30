// FUN_0063e8d0 at 0063e8d0

void FUN_0063e8d0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = CJETProfileMgr_OS::vftable;
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x40,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    DAT_0079e770 = FUN_00644080();
    unaff_EDI[3] = DAT_0079e770;
    return;
  }
  unaff_EDI[3] = 0;
  DAT_0079e770 = 0;
  return;
}

