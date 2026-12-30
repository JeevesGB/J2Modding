// FUN_00647c50 at 00647c50

undefined4 FUN_00647c50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x40,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00647ca0(puVar2);
    *puVar2 = CJETSaveData_OS::vftable;
    *unaff_EDI = puVar2;
    return 1;
  }
  *unaff_EDI = 0;
  return 0;
}

