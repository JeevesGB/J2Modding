// FUN_005de130 at 005de130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005de130(void)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_007332bc;
  unaff_ESI[4] = jet::public_interface::IInterface::vftable;
  unaff_ESI[5] = 0x4001;
  *unaff_ESI = IJETMaterialDatabase::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETMaterialDatabase::vftable;
  *unaff_ESI = CJETMaterialDatabase::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETMaterialDatabase::vftable;
  _DAT_007a0d24 = 0;
  piVar1 = FUN_00571db0();
  pvVar2 = (void *)FUN_0056e300(0xf8,0x10,0,0,piVar1);
  unaff_ESI[2] = pvVar2;
  _memset(pvVar2,0,0xf8);
  piVar1 = FUN_00571db0();
  pvVar2 = (void *)FUN_0056e300(0xf8,0x10,0,0,piVar1);
  unaff_ESI[3] = pvVar2;
  _memset(pvVar2,0,0xf8);
  DAT_007a0d1c = unaff_ESI;
  return;
}

