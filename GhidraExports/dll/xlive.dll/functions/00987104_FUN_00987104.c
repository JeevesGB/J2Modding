// FUN_00987104 at 00987104

void FUN_00987104(undefined4 param_1)

{
  int iVar1;
  undefined4 local_318;
  undefined1 local_314 [520];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_318 = 0x104;
  iVar1 = Ordinal_5355(0,param_1,local_314,&local_318);
  if (-1 < iVar1) {
    FUN_00547ca0(local_10c,0x104,"%S\\Content\\spa.bin",local_314);
    FUN_009869e4(local_10c);
  }
  FUN_0045228a();
  return;
}

