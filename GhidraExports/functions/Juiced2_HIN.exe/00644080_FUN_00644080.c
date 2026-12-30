// FUN_00644080 at 00644080

void FUN_00644080(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0xc,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CJETUIScreenMain::vftable;
    puVar2[1] = unaff_ESI;
    puVar2[2] = 0;
  }
  unaff_ESI[1] = puVar2;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x40,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00643fd0(puVar2,unaff_ESI);
  }
  unaff_ESI[2] = puVar2;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x38,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00644030(puVar2,unaff_ESI);
  }
  unaff_ESI[3] = puVar2;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x1c,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CJETUIScreenSave::vftable;
    puVar2[6] = 0;
    puVar2[1] = unaff_ESI;
    puVar2[2] = 0;
  }
  unaff_ESI[4] = puVar2;
  unaff_ESI[6] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x34,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = FUN_00649330(puVar2);
    unaff_ESI[6] = puVar2;
    *unaff_ESI = 0;
    unaff_ESI[5] = unaff_ESI[1];
    return;
  }
  unaff_ESI[6] = 0;
  *unaff_ESI = 0;
  unaff_ESI[5] = unaff_ESI[1];
  return;
}

