// FUN_0089a4a9 at 0089a4a9

void __thiscall FUN_0089a4a9(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_114;
  int local_110;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (-1 < iVar1) {
    FUN_0087610f(&DAT_00449af4,PTR_u_strings_hud_xus_00a6957c,local_108,0x80);
    FUN_008760f4(local_108);
    local_114 = param_1 + 0xbec;
    local_110 = param_1 + 0xc2c;
    local_10c = param_1 + 0xc6c;
    iVar1 = FUN_00501174(0,param_1 + 0x7a8,param_1 + 0x7e8,*(undefined4 *)(param_1 + 0xbe8),
                         &local_114,*(undefined4 *)(param_1 + 0xcac),FUN_0089a492,
                         *(undefined4 *)(param_1 + 0xcb0));
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      uVar2 = FUN_004d5115(iVar1);
      *(undefined4 *)(param_1 + 0x70) = uVar2;
    }
    else {
      *param_3 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  FUN_0045228a();
  return;
}

