// FUN_00402e4d at 00402e4d

void FUN_00402e4d(void)

{
  char *pcVar1;
  char *local_30;
  char local_20 [20];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00402e21(local_20);
  pcVar1 = local_20;
  while (local_20[0] != '\0') {
    if (*pcVar1 == ' ') {
      *pcVar1 = '_';
    }
    pcVar1 = pcVar1 + 1;
    local_20[0] = *pcVar1;
  }
  FUN_0040c570("P");
  FUN_0040c5ba(local_20);
  FUN_0040c974(local_30);
  if (local_30 != (char *)0x0) {
    FUN_0056e3b0((int)local_30);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

