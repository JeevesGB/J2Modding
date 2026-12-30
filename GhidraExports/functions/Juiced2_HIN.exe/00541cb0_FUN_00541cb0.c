// FUN_00541cb0 at 00541cb0

void FUN_00541cb0(int *param_1)

{
  int iVar1;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  FUN_00541b20(unaff_EDI,unaff_ESI,param_1);
  *unaff_EDI = CJETSndSource_Base_OS_Stream::vftable;
  iVar1 = (**(code **)(*unaff_ESI + 0xc0))();
  if (iVar1 != 1) {
    iVar1 = (**(code **)(*unaff_ESI + 0xc0))();
    if (iVar1 != 2) {
      unaff_EDI[0x31] = (float)param_1[0x24];
      return;
    }
  }
  (**(code **)(*unaff_ESI + 0x80))(*param_1);
  unaff_EDI[0x31] = param_1[0x24];
  return;
}

