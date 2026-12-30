// FUN_004f6e36 at 004f6e36

void __thiscall FUN_004f6e36(void *this,uint *param_1)

{
  int extraout_ECX;
  int iVar1;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(param_1);
  FUN_0040c480(param_1);
  iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x10) + 8) * 0x78 + 0xc + DAT_007992b8);
  if ((*(byte *)(iVar1 + 0x24) & 0x80) == 0) {
    FUN_004f63ec();
    iVar1 = extraout_ECX;
  }
  FUN_00570730(iVar1,local_50,(char *)&PTR_s_RD0____COLOR___half4_ret___tex2D_00727828);
  FUN_0040c4c2(param_1);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

