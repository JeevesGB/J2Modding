// FUN_00514baa at 00514baa

void __thiscall FUN_00514baa(void *this,int param_1)

{
  int iVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar2;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 1;
    FUN_00570730(this,local_2c,"%d_");
    if (iVar2 == *(int *)(param_1 + 0xc)) {
      FUN_0056a3d0(local_2c,0);
      this = extraout_ECX;
    }
    else {
      FUN_0056a230(local_2c,0);
      this = extraout_ECX_00;
    }
    iVar2 = iVar1;
  } while (iVar1 < 4);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

