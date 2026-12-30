// FUN_0050490a at 0050490a

void FUN_0050490a(int param_1)

{
  undefined4 extraout_ECX;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570060(&DAT_007d5f30,"Dealership");
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_00570730(extraout_ECX,local_10,"%d");
    FUN_005700f0(&DAT_007d5f30,local_10);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

