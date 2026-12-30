// FUN_0040ac2b at 0040ac2b

void FUN_0040ac2b(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[4] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(8,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CTweakableMarkerParse::vftable;
  }
  FUN_0040ae7c(puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return;
}

