// FUN_004522b2 at 004522b2

void FUN_004522b2(undefined4 param_1,char *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  int local_60;
  undefined **local_58;
  int local_54;
  undefined **local_50;
  uint local_4c;
  char local_48 [32];
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if ((param_3[1] - *param_3 & 0xfffffffcU) != 0) {
    local_54 = 0;
    local_4c = 0;
    local_58 = &PTR_s_DRIFTMETERNEG_00775184;
    do {
      FUN_00570060(local_48,*(char **)((int)&PTR_s_METEROUTLINE_LEFT_0077517c + local_4c));
      FUN_005700f0(local_48,param_2);
      piVar3 = (int *)FUN_0056a1a0(local_48,0);
      if (piVar3 != (int *)0x0) {
        local_50 = local_58;
        local_60 = 2;
        do {
          FUN_00570060(local_28,*local_50);
          FUN_005700f0(local_28,param_2);
          piVar4 = (int *)FUN_0056a1a0(local_28,0);
          if (piVar4 != (int *)0x0) {
            iVar2 = *param_3;
            fVar5 = (float10)(**(code **)(*piVar3 + 0x14))();
            fVar1 = *(float *)(iVar2 + local_54 * 4);
            iVar2 = *piVar4;
            fVar6 = (float10)(**(code **)(iVar2 + 0x18))();
            (**(code **)(iVar2 + 0x10))
                      ((float)((float10)fVar1 * (float10)0.75 + fVar5),(float)fVar6);
          }
          local_54 = local_54 + 1;
          local_50 = local_50 + 1;
          local_60 = local_60 + -1;
        } while (local_60 != 0);
      }
      local_4c = local_4c + 4;
      local_58 = local_58 + 2;
    } while (local_4c < 8);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

