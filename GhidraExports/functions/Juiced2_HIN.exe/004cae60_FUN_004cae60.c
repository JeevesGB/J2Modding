// FUN_004cae60 at 004cae60

void __thiscall FUN_004cae60(void *this,int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00570060(local_48,pcVar1);
  uVar2 = FUN_00463b3c(local_48,0);
  *(undefined4 *)((int)this + 0x2c) = uVar2;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

