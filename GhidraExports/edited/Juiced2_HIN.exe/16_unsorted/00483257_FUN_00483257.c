// FUN_00483257 at 00483257

void FUN_00483257(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int local_a0 [2];
  int *local_98;
  int *local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_98 = param_2;
  pcVar2 = FUN_00462dfa();
  pcVar3 = local_90;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_94 = (int *)0x0;
  local_a0[1] = 0;
  FUN_00639400(*(int **)(DAT_007a08e8 + 0x40),local_a0,"cars",0,1,3);
  FUN_0044acb6();
  FUN_0040c332(local_a0);
  if (param_3 == 0) {
    FUN_0040c3a8();
    FUN_0040c332((int *)&local_94);
    FUN_0040c332(local_a0 + 1);
  }
  else {
    FUN_00639400(local_94,local_98,local_90,0,1,3);
    FUN_0040c332((int *)&local_94);
    FUN_0040c332(local_a0 + 1);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

