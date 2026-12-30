// FUN_00451799 at 00451799

void __fastcall FUN_00451799(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_8c;
  local_84 = *(int *)(DAT_007a08e8 + 0x48);
  if (0 < (int)((*(int **)(local_84 + 0x28))[1] - **(int **)(local_84 + 0x28) & 0xfffffffcU)) {
    local_8c = 1;
    local_88 = 100;
    do {
      iVar1 = local_8c;
      local_7c = 0;
      local_80 = 0;
      local_78 = 0;
      local_6c = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPNUMTEXT",local_8c);
      FUN_00564960();
      local_68 = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPSMALLTEXT",iVar1);
      FUN_00570730(extraout_ECX,local_50,"/%d");
      FUN_00564960();
      local_60 = FUN_0044aeeb(*(void **)(param_1 + 8),"GEARS",iVar1);
      local_5c = FUN_0044aeeb(*(void **)(param_1 + 8),"SPEEDNUM",iVar1);
      local_58 = FUN_0044aeeb(*(void **)(param_1 + 8),"SPEEDUNIT",iVar1);
      local_54 = FUN_0044aeeb(*(void **)(param_1 + 8),"GEARSYMBOL",iVar1);
      local_64 = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPTEXT",iVar1);
      if (local_58 != 0) {
        FUN_00564870(local_58,-1);
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar1 * 0x30 + *(int *)(param_1 + 0x24)) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_00454461(uVar3);
      }
      iVar1 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar1 + 0x30;
      if (iVar1 != 0) {
        FUN_004539c1();
      }
      if (local_80 != 0) {
        FUN_0056e3b0(local_80);
      }
      local_88 = local_88 + 4;
      iVar1 = local_8c + 1;
      bVar2 = local_8c < (*(int **)(local_84 + 0x28))[1] - **(int **)(local_84 + 0x28) >> 2;
      local_8c = iVar1;
    } while (bVar2);
  }
  __security_check_cookie(local_c ^ (uint)&local_8c);
  return;
}

