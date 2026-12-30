// FUN_007cac24 at 007cac24

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_007cac24(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short local_30;
  char local_2e;
  undefined1 local_2c [24];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  uint local_8;
  
  iVar2 = param_4;
  piVar1 = param_3;
  local_8 = DAT_00ae97c4 ^ (uint)&stack0xfffffffc;
  ___dtold(&local_14,&param_1);
  iVar3 = FUN_007cb637(local_14,uStack_10,uStack_c,0x11,0,&local_30);
  piVar1[2] = iVar3;
  *piVar1 = (int)local_2e;
  piVar1[1] = (int)local_30;
  FUN_005d8620(iVar2,local_2c);
  piVar1[3] = iVar2;
  return piVar1;
}

