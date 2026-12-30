// FUN_005268fc at 005268fc

void __thiscall FUN_005268fc(void *this,int param_1)

{
  byte *pbVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  int *piVar4;
  void *this_00;
  undefined4 extraout_ECX;
  int local_54;
  int local_50;
  char local_4c [64];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 | 1;
  iVar3 = DAT_007a0a04;
  local_50 = FUN_00525e18(*(int *)((int)this + 0x44));
  if (iVar3 != 0) {
    bVar2 = FUN_004c802a(local_50);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_0056a3d0("MEN",0);
      FUN_0056a3d0("P2W",0);
      if (*(int *)((int)this + 0x98) == 0) {
        FUN_004c2108();
        bVar2 = FUN_004c5dc7(local_50);
        if (CONCAT31(extraout_var_00,bVar2) == 0) {
          pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        FUN_004c2108();
        pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      iVar3 = FUN_004c6020(local_50);
      local_54 = iVar3 * 0x78 + 4 + DAT_007992b8;
      iVar3 = FUN_004c5fc5(local_50);
      if (iVar3 != 0) {
        FUN_0050b2bb(1);
        iVar3 = FUN_0056a1a0("Men_PlayerPicture",0);
        piVar4 = (int *)FUN_004f457d(*(void **)(local_54 + 8),&local_54);
        FUN_00548490(iVar3,piVar4);
        FUN_0040c61c(&local_54);
        *(ushort *)(iVar3 + 0x7c) = *(ushort *)(iVar3 + 0x7c) | 0x20;
        FUN_0056a1a0("Men_Name",0);
        FUN_004c5f4c(local_50);
        FUN_00564960();
        FUN_0056a1a0("Men_CharName",0);
        FUN_004c5e9d(local_50);
        FUN_00564960();
        local_54 = FUN_0056a1a0("Men_Value",0);
        iVar3 = FUN_0046b455();
        FUN_00407ccd(this_00,iVar3);
        FUN_00564960();
        local_54 = FUN_0056a1a0("Men_MakeLogo",0);
        FUN_00462b98();
        FUN_00570730(extraout_ECX,local_4c,"CarMenuLogos_%s");
        FUN_00552390(local_4c);
        FUN_00548490(local_54,&local_50);
        FUN_0040c61c(&local_50);
      }
      goto LAB_00526ae5;
    }
  }
  FUN_0056a230("MEN",0);
  FUN_0056a230("P2W",0);
LAB_00526ae5:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

