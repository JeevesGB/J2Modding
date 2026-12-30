// FUN_0055123f at 0055123f

void FUN_0055123f(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0054dce9(param_1,param_2,&local_110);
  if (-1 < iVar1) {
    pcVar2 = "\\??\\%s:";
    if (param_2 == 0) {
      pcVar2 = "\\System??\\%s:";
    }
    FUN_00547ca0(local_10c,0x104,pcVar2,param_1);
    iVar1 = FUN_0054d51d(local_10c);
    if (-1 < iVar1) {
      FUN_005505f7(local_110,0);
    }
  }
  FUN_0045228a();
  return;
}

