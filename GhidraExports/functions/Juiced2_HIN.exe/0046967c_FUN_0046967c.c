// FUN_0046967c at 0046967c

void __fastcall FUN_0046967c(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_8c;
  uint local_88 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar1 = FUN_00462b78();
  FUN_00570060((char *)local_88,pcVar1);
  iVar2 = FUN_00463c37(local_88);
  if (iVar2 == 0) {
    local_8c = *(undefined4 *)(param_1 + 8);
    FUN_0042a6cb(&local_8c);
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      FUN_00462a71();
      FUN_0056e3b0(iVar2);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

