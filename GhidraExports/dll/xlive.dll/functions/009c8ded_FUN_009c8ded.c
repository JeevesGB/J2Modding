// FUN_009c8ded at 009c8ded

void FUN_009c8ded(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_34;
  uint local_30;
  _union_1226 local_2c [9];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_009c8cc9(local_2c);
  if (((-1 < iVar1) && (pcVar2 = inet_ntoa((in_addr)local_2c[0]), pcVar2 != (char *)0x0)) &&
     (iVar1 = FUN_00973bc5(&local_30), -1 < iVar1)) {
    local_34 = 0;
    local_30 = (uint)CONCAT11((char)local_30,(char)(local_30 >> 8));
    FUN_009c8d7f(&local_34);
    if (local_34 == 0) {
      FUN_004d9674(param_1,param_2,L"%hs:%i",pcVar2,local_30 & 0xffff);
    }
    else {
      uVar3 = FUN_0086b92a(1,local_34);
      FUN_004d9674(param_1,param_2,L"%hs:%i %s",pcVar2,local_30 & 0xffff,uVar3);
    }
  }
  FUN_0045228a();
  return;
}

