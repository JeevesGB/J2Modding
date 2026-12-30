// FUN_00576700 at 00576700

void FUN_00576700(void)

{
  undefined1 *puVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::internal::IUpdatableMgr::vftable;
  unaff_ESI[3] = 0;
  puVar1 = (undefined1 *)FUN_00576e10();
  unaff_ESI[3] = puVar1;
  unaff_ESI[4] = 0;
  *puVar1 = 0;
  *(undefined4 *)(unaff_ESI[3] + 4) = 0;
  *(undefined4 *)(unaff_ESI[3] + 8) = unaff_ESI[3];
  *(undefined4 *)(unaff_ESI[3] + 0xc) = unaff_ESI[3];
  unaff_ESI[2] = 0;
  return;
}

