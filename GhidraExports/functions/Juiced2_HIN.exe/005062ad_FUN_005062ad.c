// FUN_005062ad at 005062ad

void __fastcall FUN_005062ad(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_38 = param_2;
  local_3c = FUN_0056a1a0("ICONINSIDEGLOW1",0);
  local_34 = FUN_0056a1a0("ICONGLOW",0);
  iVar1 = DAT_007a08e8;
  fVar3 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * *(float *)(param_1 + 0x18) * 5.0 +
          *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = fVar3;
  if (fVar3 < 0.0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  }
  if (2.0 < *(float *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  }
  local_30 = (undefined1 *)0x0;
  local_2c = 0xffffff;
  if (*(float *)(param_1 + 0x14) <= 1.0) {
    do {
      FUN_004457a3(local_30,local_2c);
      FUN_004457a3(local_30,local_2c);
      local_30 = local_30 + 1;
    } while (local_30 < &DAT_00000004);
  }
  else {
    local_2c = CONCAT13((char)(int)((*(float *)(param_1 + 0x14) - 1.0) * 255.0),0xffffff);
    do {
      FUN_004457a3(local_30,local_2c);
      FUN_004457a3(local_30,local_2c);
      local_30 = local_30 + 1;
    } while (local_30 < &DAT_00000004);
  }
  fVar3 = *(float *)(*(int *)(iVar1 + 4) + 0x24) + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0xc) = fVar3;
  if (2.0 < fVar3) {
    *(float *)(param_1 + 0xc) = fVar3 - 2.0;
  }
  iVar1 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  FUN_0056a1a0("Menu",0);
  local_44 = FUN_00555d30();
  if ((((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x34 != 0) && (*(int *)(iVar1 + 4) != 0)) &&
     ((*(byte *)(*(int *)(iVar1 + 4) + 0x20) & 0x80) != 0)) {
    iVar1 = FUN_0056a1a0("Swish_Menu",0);
    iVar2 = FUN_00553e50(iVar1);
    if (iVar2 != 0) {
      local_44 = FUN_00553e50(iVar1);
      fVar3 = *(float *)(param_1 + 0xc);
      if ((fVar3 < 0.0) || (DAT_0078b7c4 < fVar3)) {
        local_34 = 0;
        FUN_00559000(local_44,&local_34);
        FUN_0040c61c(&local_34);
      }
      else {
        FUN_00570730(1 - (int)(fVar3 * -24.999998),local_28,"Goalicons_animframe_%02d");
        FUN_0047f3fe();
        local_3c = 0;
        local_40 = &local_44;
        FUN_00515a7f(&local_40);
        FUN_00499328();
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

