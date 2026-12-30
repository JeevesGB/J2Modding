// FUN_00c00d4a at 00c00d4a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00c00d4a(undefined4 *param_1,int param_2,int param_3)

{
  STRFLT _PtFlt;
  int local_30;
  int local_2c;
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_0041f9d8 ^ (uint)&stack0xfffffffc;
  _PtFlt = (STRFLT)*param_1;
  FUN_00c03281(_PtFlt,param_1[1],&local_30,local_20);
  __fptostr((char *)((uint)(local_30 == 0x2d) + param_2),local_2c + param_3,(int)&local_30,_PtFlt);
  __cftof2(param_2,param_3,0);
  return param_2;
}

