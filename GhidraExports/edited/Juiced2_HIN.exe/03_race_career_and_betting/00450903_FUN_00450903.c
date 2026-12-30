// FUN_00450903 at 00450903

void __fastcall FUN_00450903(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *this;
  void *this_00;
  void *extraout_ECX;
  void *this_01;
  undefined4 extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_02;
  float in_XMM0_Da;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x2c);
  FUN_0051f990();
  iVar2 = (int)in_XMM0_Da;
  FUN_0056a1a0("Cash",0);
  iVar3 = FUN_00516b31(-1);
  FUN_00407ccd(this,*(int *)(iVar3 + 0x14) - *(int *)(param_1 + 0xc));
  FUN_00564960();
  FUN_0056a1a0((char *)&PTR_DAT_0071e628,0);
  FUN_00407ccd(this_00,*(int *)(param_1 + 0xc));
  FUN_00564960();
  iVar3 = FUN_0056a1a0("BetLine1",0);
  iVar4 = FUN_0056a1a0("BetLine2",0);
  iVar5 = FUN_0056a1a0("BetLine3",0);
  iVar6 = FUN_0056a1a0("Odds",0);
  FUN_0044ff52(iVar6,iVar7,iVar3,iVar4,iVar5);
  FUN_004f6545();
  FUN_0056a1a0("Potential_Winnings",0);
  FUN_00407c97(extraout_ECX);
  FUN_00564960();
  FUN_0056a1a0("TotalBets_Val",0);
  FUN_004f6545();
  FUN_00407ccd(this_01,(int)in_XMM0_Da + *(int *)(param_1 + 0xc));
  FUN_00564960();
  FUN_0056a1a0("Winnings_Val",0);
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) &&
     (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x2c) + 0x270) + 0x17c) == 1)) {
    FUN_004f655f(extraout_ECX_00);
    FUN_00407c97(extraout_ECX_01);
  }
  else {
    FUN_004f655f(extraout_ECX_00);
    FUN_00407ccd(this_02,(int)in_XMM0_Da);
  }
  FUN_00564960();
  if (*(int *)(param_1 + 0xc) == iVar2) {
    iVar7 = FUN_0056a1a0("MAXBETTXT",0);
    FUN_0047f22c(iVar7 + 0x5c);
  }
  else {
    iVar7 = FUN_0056a1a0("MAXBETTXT",0);
    FUN_0047f22c(iVar7 + 0x5c);
  }
  iVar7 = FUN_0056a1a0("PlaceBetSmallBar",0);
  FUN_0047f22c(iVar7 + 0x5c);
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

