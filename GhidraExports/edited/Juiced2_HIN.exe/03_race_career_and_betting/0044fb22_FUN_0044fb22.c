// FUN_0044fb22 at 0044fb22

void __thiscall FUN_0044fb22(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  undefined4 extraout_ECX;
  void *this_01;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar4;
  undefined4 extraout_ECX_06;
  float in_XMM0_Da;
  uint local_4c;
  uint local_48;
  int local_3c;
  uint local_38;
  int local_34;
  undefined4 local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = param_1;
  iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  local_34 = *(int *)(*(int *)(*(int *)(iVar1 + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
  FUN_0040c3c2(&local_4c);
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x274) + 0x10) + 8);
  if (iVar2 != *(int *)((int)this + 0x7c)) {
    *(int *)((int)this + 0x7c) = iVar2;
    iVar2 = FUN_0056a1a0("CharacterPhoto",0);
    piVar3 = (int *)FUN_004f457d(*(void **)(local_34 + 8),&local_3c);
    FUN_00548490(iVar2,piVar3);
    FUN_0040c61c(&local_3c);
    *(ushort *)(iVar2 + 0x7c) = *(ushort *)(iVar2 + 0x7c) | 0x20;
    iVar2 = FUN_0056a1a0("DriverName",0);
    if (iVar2 != 0) {
      local_48 = local_4c;
      FUN_004f1ed9();
      FUN_0040c4c2(&local_4c);
      FUN_005649e0();
      FUN_00565d10();
    }
    FUN_0056a1a0("CarName",0);
    local_48 = local_4c;
    FUN_0040c4c2(&local_4c);
    FUN_005649e0();
    FUN_00565d10();
  }
  local_38 = FUN_0056a1a0("BetLine1",0);
  local_34 = FUN_0056a1a0("BetLine2",0);
  local_3c = FUN_0056a1a0("BetLine3",0);
  iVar2 = FUN_0056a1a0("Odds",0);
  FUN_0044ff52(iVar2,iVar1,local_38,local_34,local_3c);
  iVar2 = FUN_0056a1a0("BetBoxRed",0);
  if (iVar2 != 0) {
    in_XMM0_Da = *(float *)(*(int *)(iVar1 + 0x274) + 0x18);
    local_38 = (uint)(in_XMM0_Da == 0.0);
    FUN_0047f22c(iVar2 + 0x5c);
  }
  local_34 = FUN_0056a1a0("TotalBets_Val",0);
  FUN_004f6545();
  FUN_00407ccd(this_00,(int)in_XMM0_Da);
  FUN_00564960();
  local_34 = FUN_0056a1a0("Winnings_Val",0);
  FUN_004f655f(extraout_ECX);
  FUN_00407ccd(this_01,(int)in_XMM0_Da);
  FUN_00564960();
  FUN_0056a1a0("Position",0);
  FUN_00570730(extraout_ECX_00,local_2c,"JX_POS%d");
  FUN_00548270(local_2c);
  FUN_0056a1a0("LapSmallText1",0);
  FUN_00570730(extraout_ECX_01,local_2c,"/%d");
  FUN_00564960();
  FUN_0056a1a0("LapNumText1",0);
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    iVar2 = FUN_004872a5(*(int *)(iVar1 + 0x270));
    uVar4 = extraout_ECX_05;
  }
  else {
    iVar2 = FUN_004c6159(extraout_ECX_02);
    if (iVar2 == -1) {
      iVar2 = -1;
      uVar4 = extraout_ECX_03;
    }
    else {
      iVar2 = FUN_004c8e2c(iVar2);
      uVar4 = extraout_ECX_04;
    }
  }
  if (iVar2 != 0) {
    FUN_00570730(uVar4,local_2c,"%d");
  }
  FUN_00564960();
  FUN_0056a1a0("Stars",0);
  FUN_0046d104();
  FUN_00570730(extraout_ECX_06,local_2c,"GadgetIcons_Stars%d");
  FUN_00548270(local_2c);
  if (local_4c != 0) {
    FUN_0056e3b0(local_4c);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

