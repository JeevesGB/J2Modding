// FUN_005d57f0 at 005d57f0

void FUN_005d57f0(int *param_1)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = IJETMaterialMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = IJETMaterialMgr::vftable;
  FUN_0056e170();
  *unaff_EDI = CJETMaterialMgr_Base::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CJETMaterialMgr_Base::vftable;
  unaff_EDI[0xb] = 0;
  FUN_0060c250();
  unaff_EDI[0x10] = 0;
  iVar1 = *param_1;
  if (iVar1 != unaff_EDI[0x10]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = unaff_EDI[0x10];
    unaff_EDI[0x10] = *param_1;
    if (iVar1 != 0) {
      InterlockedDecrement((LONG *)(iVar1 + 4));
    }
  }
  unaff_EDI[0xc] = 1;
  if (*param_1 != 0) {
    FUN_005f8c10(*param_1);
  }
  *(undefined8 *)(unaff_EDI + 3) = 0;
  *(undefined8 *)(unaff_EDI + 5) = 0;
  *(undefined8 *)(unaff_EDI + 7) = 0;
  *(undefined8 *)(unaff_EDI + 9) = 0;
  return;
}

