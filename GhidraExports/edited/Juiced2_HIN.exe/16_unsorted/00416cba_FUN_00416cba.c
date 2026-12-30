// FUN_00416cba at 00416cba

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00416cba(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint uVar3;
  undefined1 auStack_bc [4];
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  uint local_ac;
  uint local_a8;
  undefined4 local_9c;
  float local_98;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_bc;
  local_9c = param_1;
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) &&
     ((DAT_007d4718 != (void *)0x0 ||
      ((*(int *)(DAT_007a08e8 + 0x54) != 0 &&
       (FUN_005f3a20(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8) + 0x108),"debugfont",
                     (int *)&DAT_007d4718,'\x01'), DAT_007d4718 != (void *)0x0)))))) {
    local_98 = 0.0;
    FUN_005f7410();
    local_b4 = local_98 - _DAT_00789acc;
    local_b0 = 200.0;
    FUN_0040c3c2(&local_ac);
    local_b8 = 0xffffffff;
    uVar3 = local_ac;
    if (*(int *)(DAT_007a08e8 + 0x39c) != 0) {
      FUN_00570730((int)*DAT_007992b4,local_90,"Name : %s");
      local_a8 = local_ac;
      FUN_0040c4c2(&local_ac);
      uVar3 = local_ac;
      FUN_005edb40(DAT_007d4718,param_1,&local_b4);
      local_b0 = local_b0 + DAT_0078f2a4;
    }
    if (((*(int *)(DAT_007a08e8 + 0x3a4) != 0) &&
        (iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0), iVar1 != 0)) &&
       (*(int *)(iVar1 + 0x270) != 0)) {
      piVar2 = FUN_00414bc8(extraout_ECX);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_0056f0c0();
        local_98 = *(float *)(*(int *)(iVar1 + 8) + 0x40) * 0.01 * DAT_0078b774;
        FUN_00487278(extraout_ECX_00);
        FUN_00570730(extraout_ECX_01,local_90,"Distance : %.3f km");
        FUN_0040c4c2(&local_ac);
        uVar3 = local_ac;
        FUN_005edb40(DAT_007d4718,local_9c,&local_b4);
        local_b0 = local_b0 + DAT_0078f2a4;
        FUN_00570730(extraout_ECX_02,local_90,"Length: %.3f km");
        local_a8 = uVar3;
        FUN_0040c4c2(&local_ac);
        uVar3 = local_ac;
        FUN_005edb40(DAT_007d4718,local_9c,&local_b4);
        local_b0 = local_b0 + DAT_0078f2a4;
        FUN_00414bc8(extraout_ECX_03);
        iVar1 = FUN_00490707(extraout_ECX_04);
        if (iVar1 != 0) {
          FUN_00570730(extraout_ECX_05,local_90,"Shortcut: %s");
          local_a8 = uVar3;
          FUN_0040c4c2(&local_ac);
          FUN_005edb40(DAT_007d4718,local_9c,&local_b4);
          local_b0 = local_b0 + DAT_0078f2a4;
          uVar3 = local_ac;
        }
        FUN_0056f0d0();
      }
    }
    if (uVar3 != 0) {
      FUN_0056e3b0(uVar3);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_bc);
  return;
}

