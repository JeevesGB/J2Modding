// FUN_0044d568 at 0044d568

void FUN_0044d568(void)

{
  char *extraout_ECX;
  char *pcVar1;
  char *extraout_ECX_00;
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  uint local_a4;
  undefined1 local_a0 [4];
  int local_9c;
  undefined1 local_98 [4];
  int local_94;
  int local_90;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3a8();
  DAT_007a0958 = 0;
  FUN_0061a820();
  FUN_0044acb6();
  FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_8c,"%s");
  FUN_005b8ad0((int)local_98,&local_90);
  if (local_94 == 0) {
    pcVar1 = local_8c;
    FUN_004320d2();
  }
  else {
    FUN_0042b278(local_ac);
    FUN_004181f5();
    FUN_0042a282((int)local_ac);
    pcVar1 = extraout_ECX;
  }
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x1c) + 0x24) = 0;
  local_a4 = 0;
  do {
    local_a4 = local_a4 + 1;
    FUN_00570730(pcVar1,local_8c,"UI_Car%d");
    FUN_005b8ad0((int)local_a0,&local_90);
    if (local_9c == 0) {
      FUN_004320d2();
    }
    else {
      FUN_0042b278(local_b4);
      FUN_004181f5();
      FUN_0042a282((int)local_b4);
    }
    FUN_0042a282((int)local_a0);
    pcVar1 = extraout_ECX_00;
  } while (local_a4 < 0xc);
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x1c) + 0x24) = 1;
  FUN_0042a282((int)local_98);
  FUN_0040c332(&local_90);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

