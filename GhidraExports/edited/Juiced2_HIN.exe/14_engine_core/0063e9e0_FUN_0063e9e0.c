// FUN_0063e9e0 at 0063e9e0

void FUN_0063e9e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IContent::vftable;
  unaff_ESI[4] = 0;
  uVar1 = FUN_00571ed0();
  puVar2 = (undefined4 *)FUN_00401063(0x54,0x10,0,0,uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = 0;
  }
  unaff_ESI[0x10] = puVar2;
  unaff_ESI[3] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  return;
}

