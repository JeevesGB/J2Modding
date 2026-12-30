// FUN_009070b2 at 009070b2

void __thiscall FUN_009070b2(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar1 = FUN_00506d48(0);
  if (-1 < iVar1) {
    local_10c = 0;
    FUN_0087610f(L"updater",PTR_u_strings_updater_xus_00a69d5c,local_108,0x80);
    FUN_008760f4(local_108);
    FUN_0087610f(L"updater",0,local_108,0x80);
    iVar1 = FUN_0093c158(local_108,PTR_u_2902_UpdateProgress_xur_00a69d64,param_1,&local_10c);
    if (-1 < iVar1) {
      iVar1 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_10c,*(undefined4 *)(param_1 + 0x58)
                          );
      if (-1 < iVar1) {
        *param_3 = *(undefined4 *)(param_1 + 0x18);
        goto LAB_009071a2;
      }
    }
    if (local_10c != 0) {
      FUN_00945542(local_10c);
    }
    *(int *)(param_1 + 0x584) = iVar1;
  }
LAB_009071a2:
  FUN_0045228a();
  return;
}

