// FUN_0045104f at 0045104f

void __thiscall FUN_0045104f(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  void *this_00;
  undefined4 extraout_ECX_01;
  void *this_01;
  undefined4 extraout_ECX_02;
  int iVar3;
  float in_XMM0_Da;
  int local_40;
  void *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = param_1;
  local_38 = param_2 + 1;
  local_3c = this;
  iVar1 = FUN_0048d1c2(local_38,*(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x38));
  iVar3 = param_2 * 0x4c;
  local_2c = *(int *)(iVar1 + 0x14);
  local_34 = *(int *)(*(int *)(*(int *)(local_2c + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
  iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x6c) + 0x24 + iVar3) + 0x33c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_004f457d(*(void **)(local_34 + 8),&local_40);
    FUN_00548490(iVar1,piVar2);
    FUN_0040c61c(&local_40);
    *(ushort *)(iVar1 + 0x7c) = *(ushort *)(iVar1 + 0x7c) | 0x20;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x6c) + 0x24 + iVar3);
  if (*(int *)(iVar1 + 0x498) != 0) {
    FUN_004f1ed9();
    FUN_00564960();
    iVar1 = extraout_ECX;
    this = local_3c;
  }
  if (*(int *)(*(int *)(*(int *)((int)this + 0x6c) + 0x24 + iVar3) + 0x50c) != 0) {
    FUN_00564960();
    iVar1 = extraout_ECX_00;
  }
  FUN_00570730(iVar1,local_28,"JX_Pos%d");
  FUN_00548270(local_28);
  iVar1 = *(int *)(*(int *)((int)this + 0x6c) + 0x24 + iVar3);
  FUN_0044ff52(*(int *)(iVar1 + 0x6dc),local_2c,*(int *)(iVar1 + 0x580),*(int *)(iVar1 + 0x5f4),
               *(int *)(iVar1 + 0x668));
  FUN_0056a1a0("TotalBets_Val",0);
  FUN_004f6545();
  FUN_00407ccd(this_00,(int)in_XMM0_Da);
  FUN_00564960();
  FUN_0056a1a0("Winnings_Val",0);
  FUN_004f655f(extraout_ECX_01);
  FUN_00407ccd(this_01,(int)in_XMM0_Da);
  FUN_00564960();
  FUN_0056a1a0("Stars",0);
  FUN_0046d104();
  FUN_00570730(extraout_ECX_02,local_28,"GadgetIcons_Stars%d");
  FUN_00548270(local_28);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

