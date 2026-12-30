// FUN_00541750 at 00541750

void FUN_00541750(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = IJETSndSource3d::vftable;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0xc4,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = FUN_00542000(puVar2);
    unaff_ESI[1] = puVar2;
    return;
  }
  unaff_ESI[1] = 0;
  return;
}

