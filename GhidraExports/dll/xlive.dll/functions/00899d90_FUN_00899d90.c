// FUN_00899d90 at 00899d90

void __thiscall FUN_00899d90(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_110;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (-1 < iVar1) {
    FUN_0087610f(&DAT_00449af4,PTR_u_strings_hud_xus_00a69580,local_108,0x80);
    FUN_008760f4(local_108);
    local_110 = 1;
    iVar1 = FUN_0093c158(local_108,PTR_u_InfoUpsellLive_xur_00a695d0,&local_110,&local_10c);
    if (-1 < iVar1) {
      iVar1 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_10c,*(undefined1 *)(param_1 + 0x58)
                          );
      if (-1 < iVar1) {
        *param_3 = *(undefined4 *)(param_1 + 0x18);
        goto LAB_00899e79;
      }
    }
    if (local_10c != 0) {
      FUN_00945542(local_10c);
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar2 = FUN_004d5115(iVar1);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
  }
LAB_00899e79:
  FUN_0045228a();
  return;
}

