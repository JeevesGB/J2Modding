// FUN_0042280f at 0042280f

void __thiscall FUN_0042280f(void *this,void *param_1,size_t param_2)

{
  int iVar1;
  undefined4 local_3c;
  undefined1 local_38 [48];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_3c = 0;
  _memset(local_38,0,0x2d);
  iVar1 = FUN_00422740(this,&local_3c);
  if (iVar1 != 0) {
    _memcpy(param_1,&local_3c,param_2);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

