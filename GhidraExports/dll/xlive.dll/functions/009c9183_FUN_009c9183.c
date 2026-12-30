// FUN_009c9183 at 009c9183

void FUN_009c9183(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint local_30;
  _union_1226 local_2c [9];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_004d3c04(&local_30);
  if (iVar2 == 0) {
    uVar1 = CONCAT11((char)local_30,(char)(local_30 >> 8));
    local_30 = (uint)uVar1;
    if (uVar1 == 0) {
      uVar4 = FUN_0086b92a(1,0x2f);
      FID_conflict__StringCchCopyW_12(param_1,param_2,uVar4);
    }
    else {
      iVar2 = FUN_009c8cc9(local_2c);
      if ((-1 < iVar2) && (pcVar3 = inet_ntoa((in_addr)local_2c[0]), pcVar3 != (char *)0x0)) {
        FUN_004d9674(param_1,param_2,L"%hs:%i",pcVar3,local_30 & 0xffff);
      }
    }
  }
  FUN_0045228a();
  return;
}

