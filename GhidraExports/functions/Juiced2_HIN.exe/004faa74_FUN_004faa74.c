// FUN_004faa74 at 004faa74

void FUN_004faa74(int param_1)

{
  undefined4 extraout_ECX;
  int iVar1;
  undefined4 uVar2;
  float local_98;
  undefined4 local_90;
  undefined4 local_8c;
  char local_88 [16];
  undefined1 local_78 [48];
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_78;
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) && (*(float *)(param_1 + 8) == 0.0)) {
    FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_SplitTime");
    uVar2 = 0;
    iVar1 = 0;
    FUN_00408cd6();
    FUN_005520a0(iVar1,uVar2);
    if (DAT_00779384 != 0) {
      local_98 = *(float *)(param_1 + 0xc);
      local_90 = 0xff4646ff;
      local_8c = 0xffff4646;
      if (local_98 == 0.0) {
        local_98 = *(float *)(param_1 + 0x10);
        FUN_0043346a(0xffffffff);
        FUN_00570730(extraout_ECX,local_48,"");
      }
      else {
        if (0.0 <= local_98) {
          FUN_00570730(DAT_00779384,local_48,"+ ");
          local_90 = local_8c;
        }
        else {
          local_98 = -0.0 - local_98;
          FUN_00570730(DAT_00779384,local_48,"- ");
        }
        FUN_0043346a(local_90);
      }
      FUN_00434e7d(local_88,local_98,1);
      FUN_005700f0(local_48,local_88);
      FUN_00564960();
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

