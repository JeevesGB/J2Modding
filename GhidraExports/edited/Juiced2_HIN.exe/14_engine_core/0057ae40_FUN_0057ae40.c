// FUN_0057ae40 at 0057ae40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057ae40(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 1;
  DAT_007d4814 = unaff_EDI;
  *unaff_EDI = jet::public_interface::ICodeZoneMgr::vftable;
  unaff_EDI[2] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x2c,0x10,0,0,piVar1);
  unaff_EDI[2] = puVar2;
  unaff_EDI[3] = 0;
  *puVar2 = 0;
  *(undefined4 *)(unaff_EDI[2] + 4) = 0;
  *(undefined4 *)(unaff_EDI[2] + 8) = unaff_EDI[2];
  *(undefined4 *)(unaff_EDI[2] + 0xc) = unaff_EDI[2];
  unaff_EDI[6] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[7] = 0;
  FUN_0057b6d0();
  iVar3 = FUN_0057b0e0((int)unaff_EDI,"Debug",0xffffffff);
  FUN_0057b0e0((int)unaff_EDI,"Debug,CodeZoneMgr",iVar3);
  _DAT_007a0c58 = 1;
  return;
}

