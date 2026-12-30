// FUN_0058fe70 at 0058fe70

void FUN_0058fe70(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = jet::Network::public_interface::IStats::vftable;
  unaff_EDI[6] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[0xd] = jet::Network::User::vftable;
  if (unaff_EDI + 0xe != (undefined4 *)0x0) {
    unaff_EDI[0xe] = 0;
    unaff_EDI[0xf] = 0;
  }
  unaff_EDI[0x1e] = 0xffffffff;
  uVar1 = FUN_00571ed0();
  iVar2 = FUN_00401063(0x180,0x10,0,0,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_0058f4d0();
    unaff_EDI[0x24] = uVar1;
    unaff_EDI[9] = 0;
    unaff_EDI[2] = 0;
    return;
  }
  unaff_EDI[0x24] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[2] = 0;
  return;
}

