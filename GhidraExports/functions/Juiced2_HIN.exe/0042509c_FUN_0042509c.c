// FUN_0042509c at 0042509c

void __fastcall FUN_0042509c(char *param_1)

{
  char cVar1;
  int iVar2;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_10c + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strupr(local_10c);
  iVar2 = FUN_00425014(local_10c);
  FUN_004250f2(iVar2);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

