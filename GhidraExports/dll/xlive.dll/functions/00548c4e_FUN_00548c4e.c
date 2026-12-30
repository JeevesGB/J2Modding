// FUN_00548c4e at 00548c4e

void FUN_00548c4e(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 local_114;
  undefined4 local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0053bdeb(0,1,&local_114);
  if (-1 < iVar1) {
    iVar1 = FUN_009755bd(local_10c);
    if (-1 < iVar1) {
      iVar1 = FUN_00548bc0(local_10c,0x104,"\\%016I64X");
      if (-1 < iVar1) {
        sprintf_s(param_1,param_2,local_10c,local_114,local_110);
      }
    }
  }
  FUN_0045228a();
  return;
}

