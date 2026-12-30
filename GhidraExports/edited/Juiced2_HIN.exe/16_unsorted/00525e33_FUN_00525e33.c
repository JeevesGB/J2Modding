// FUN_00525e33 at 00525e33

void __thiscall FUN_00525e33(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint local_40 [4];
  float local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = DAT_00772fdc;
  FUN_0056a1a0("AICOUNTDOWN",0);
  FUN_0040c3c2(local_40);
  if (*(int *)(param_1 + 0x98) != 0) goto LAB_00525f99;
  FUN_0040c480(local_40);
  if (DAT_007a9468 < DAT_00773798) {
    FUN_00570730(extraout_ECX,local_2c," %d");
    FUN_0040c480(local_40);
    FUN_0040c4c2(local_40);
    FUN_005649e0();
  }
  if (local_30 <= 0.0) {
LAB_00525f60:
    if (*(int *)(DAT_007992a8 + 0x24) == 2) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00526b6d();
    }
    if (iVar2 != 0) {
      iVar2 = FUN_004c6ed5();
      if (iVar2 == 0) {
        pbVar1 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      else {
        pbVar1 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
        *pbVar1 = *pbVar1 | 1;
      }
    }
  }
  else {
    iVar2 = FUN_004c6ed5();
    if (iVar2 != 0) goto LAB_00525f60;
    DAT_00772fdc = local_30 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    FUN_00570730(extraout_ECX_00,local_2c," %d");
    FUN_0040c480(local_40);
    FUN_0040c4c2(local_40);
    pbVar1 = (byte *)(*(int *)((int)this + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    iVar2 = FUN_00526bd0();
    if (iVar2 != 0) {
      DAT_00772fdc = 0.0;
    }
  }
  FUN_005649e0();
LAB_00525f99:
  if (local_40[0] != 0) {
    FUN_0056e3b0(local_40[0]);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

