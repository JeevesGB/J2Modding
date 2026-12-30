// FUN_004f7c4b at 004f7c4b

void FUN_004f7c4b(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CEventInfoParse::vftable;
  *(undefined1 *)((int)unaff_ESI + 0x25) = 0xff;
  unaff_ESI[0x12] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
  }
  unaff_ESI[0x18] = puVar2;
  return;
}

