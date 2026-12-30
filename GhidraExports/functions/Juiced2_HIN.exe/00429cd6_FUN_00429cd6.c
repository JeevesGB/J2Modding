// FUN_00429cd6 at 00429cd6

void FUN_00429cd6(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  int unaff_EDI;
  int local_38;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(unaff_EDI + 0x30) = 0;
  *(undefined4 *)(unaff_EDI + 0x38) = 0;
  *(undefined4 *)(unaff_EDI + 0x34) = 0;
  *(undefined4 *)(unaff_EDI + 0x3c) = 1;
  *(undefined4 *)(unaff_EDI + 0x44) = 0;
  FUN_0041da70();
  FUN_0042a668();
  iVar1 = 0;
  uVar2 = extraout_ECX;
  do {
    iVar1 = iVar1 + 1;
    FUN_00570730(uVar2,local_28,"Replay_tweak_%02d_Cam");
    FUN_0040c570(local_28);
    FUN_0042a629();
    uVar2 = 0;
    if (local_38 != 0) {
      FUN_0056e3b0(local_38);
      uVar2 = extraout_ECX_00;
    }
  } while (iVar1 < 100);
  *(undefined4 *)(unaff_EDI + 0x48) = 0;
  *(undefined4 *)(unaff_EDI + 0x40) = 0;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

