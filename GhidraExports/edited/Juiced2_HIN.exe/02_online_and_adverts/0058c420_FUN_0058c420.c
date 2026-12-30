// FUN_0058c420 at 0058c420

void FUN_0058c420(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = jet::Network::public_interface::ISession::vftable;
  unaff_EDI[3] = 0;
  FUN_006a0300();
  unaff_EDI[0x11] = 0;
  if (unaff_EDI != (undefined4 *)0xffffff20) {
    unaff_EDI[0x49] = 0;
    unaff_EDI[0x47] = 0;
    *(undefined2 *)(unaff_EDI + 0x4a) = 0;
  }
  unaff_EDI[0x53] = 0;
  unaff_EDI[0x52] = 0;
  unaff_EDI[0x54] = 0;
  unaff_EDI[0x57] = 0;
  unaff_EDI[0x56] = 0;
  unaff_EDI[0x58] = 0;
  uVar1 = FUN_00571ed0();
  iVar2 = FUN_00401063(0x170,0x10,0,0,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0058b270();
  }
  unaff_EDI[0x5b] = uVar1;
  FUN_005940a0(0x20);
  *(undefined2 *)(unaff_EDI + 4) = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x51] = 0;
  unaff_EDI[0x5a] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[2] = 0xffffffff;
  return;
}

