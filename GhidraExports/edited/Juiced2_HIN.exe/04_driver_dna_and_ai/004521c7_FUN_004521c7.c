// FUN_004521c7 at 004521c7

void __thiscall FUN_004521c7(void *this,char *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined **ppuVar3;
  float10 fVar4;
  int local_58;
  float local_54;
  undefined **local_50;
  uint local_4c;
  char local_48 [32];
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  param_2[1] = *param_2;
  if ((DAT_007a0d4c != 0) && (*(int *)((int)this + 0x1f0) == 0)) {
    local_50 = &PTR_s_DRIFTMETERNEG_00775184;
    local_4c = 0;
    do {
      FUN_00570060(local_48,*(char **)((int)&PTR_s_METEROUTLINE_LEFT_0077517c + local_4c));
      FUN_005700f0(local_48,param_1);
      piVar1 = (int *)FUN_0056a1a0(local_48,0);
      if (piVar1 != (int *)0x0) {
        local_58 = 2;
        ppuVar3 = local_50;
        do {
          FUN_00570060(local_28,*ppuVar3);
          FUN_005700f0(local_28,param_1);
          piVar2 = (int *)FUN_0056a1a0(local_28,0);
          if (piVar2 != (int *)0x0) {
            fVar4 = (float10)(**(code **)(*piVar2 + 0x14))();
            local_54 = (float)fVar4;
            fVar4 = (float10)(**(code **)(*piVar1 + 0x14))();
            local_54 = (float)((float10)local_54 - fVar4);
            FUN_00453602(&local_54);
          }
          ppuVar3 = ppuVar3 + 1;
          local_58 = local_58 + -1;
        } while (local_58 != 0);
      }
      local_4c = local_4c + 4;
      local_50 = local_50 + 2;
    } while (local_4c < 8);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

