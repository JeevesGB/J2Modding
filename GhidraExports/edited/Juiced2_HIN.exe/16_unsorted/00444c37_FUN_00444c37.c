// FUN_00444c37 at 00444c37

void __fastcall FUN_00444c37(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  char local_2c;
  char local_2b [31];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  FUN_00570730(param_1,&local_2c,"%d");
  uVar1 = FUN_00570020(&local_2c);
  FUN_0040c864(uVar1);
  pcVar2 = &local_2c;
  while (local_2c != '\0') {
    FUN_0040c824((short)local_2c);
    pcVar2 = pcVar2 + 1;
    local_2c = *pcVar2;
  }
  FUN_0040c824(0);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

