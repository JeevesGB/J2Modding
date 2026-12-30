// FUN_00469604 at 00469604

void FUN_00469604(int *param_1)

{
  char *pcVar1;
  char local_14 [12];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00570060(local_14,"MOD_");
  FUN_005700f0(local_14,pcVar1);
  FUN_0040cb25(local_14);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

