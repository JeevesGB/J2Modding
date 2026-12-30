// FUN_004f8114 at 004f8114

void FUN_004f8114(int *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 4))();
  FUN_00570730(extraout_ECX,local_108,"Goals\\Goals\\%s");
  (**(code **)(*param_1 + 8))();
  puVar1 = (undefined4 *)FUN_005169e2();
  puVar1 = *(undefined4 **)*puVar1;
  FUN_0052024e();
  FUN_0052026e(local_108);
  FUN_005202a8(*(int *)(DAT_007992bc + 0x54));
  FUN_00520461(puVar1);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

