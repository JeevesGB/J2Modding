// FUN_004bae50 at 004bae50

void FUN_004bae50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool bVar3;
  int local_7c [4];
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = 0;
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  iVar1 = *(int *)(param_1 + 0x8c);
  local_3c = 0;
  if (0 < *(int *)(iVar1 + 0x28)) {
    local_34 = 0;
    local_44 = 0;
    do {
      local_40 = *(int *)(iVar1 + 0x10) + local_44;
      FUN_004c1cae(local_68);
      FUN_0044acb6();
      FUN_00499328();
      FUN_00564ad0(local_30);
      FUN_004c1cae(local_5c);
      FUN_0044acb6();
      FUN_00499328();
      iVar1 = FUN_004bfb29(local_3c);
      if (iVar1 != 0) {
        FUN_004bfb29(local_3c);
      }
      FUN_00564870(local_30,-1);
      FUN_004c1cae(local_4c);
      FUN_0044acb6();
      FUN_00499328();
      if (*(int *)(local_40 + 0x1c) == 0) {
        FUN_00564870(local_30,-1);
      }
      else {
        FUN_0040c436(local_7c);
        FUN_005649e0();
        if (local_7c[0] != 0) {
          FUN_0056e3b0(local_7c[0]);
        }
      }
      FUN_004c1cae(local_54);
      FUN_0044acb6();
      FUN_00499328();
      iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
      if (iVar1 == 0) {
        FUN_00570730(extraout_ECX,local_2c,"Challenge %d");
        FUN_00564960();
      }
      else {
        FUN_00564ad0(local_30);
      }
      FUN_00570730(*(undefined4 *)(DAT_007a08e8[0xe7] + 0x10),local_2c,"Flyer_%s_Eng");
      puVar2 = (undefined4 *)FUN_004c1cae(local_64);
      local_38 = *puVar2;
      FUN_00499328();
      FUN_00548270(local_2c);
      bVar3 = *(int *)(local_40 + 0x1c) != 0xc;
      if (bVar3) {
        FUN_004c1cae(local_58);
        FUN_0044acb6();
        FUN_00499328();
        FUN_00570730(extraout_ECX_00,local_2c,"%d");
        FUN_00564960();
        FUN_004c1cae(local_60);
        FUN_0044acb6();
        FUN_00499328();
      }
      else {
        FUN_004c1cae(local_6c);
        FUN_0044acb6();
        FUN_00499328();
        local_38 = 1;
        FUN_0047f22c(local_30 + 0x5c);
        FUN_004c1cae(local_50);
        FUN_0044acb6();
        FUN_00499328();
      }
      local_38 = (uint)!bVar3;
      FUN_0047f22c(local_30 + 0x5c);
      local_3c = local_3c + 1;
      iVar1 = *(int *)(param_1 + 0x8c);
      local_44 = local_44 + 0x108;
      local_34 = local_34 + 0x4c;
    } while (local_3c < *(int *)(iVar1 + 0x28));
  }
  FUN_00408cd6();
  FUN_0044acb6();
  FUN_0040c332(&local_48);
  FUN_00499328();
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

