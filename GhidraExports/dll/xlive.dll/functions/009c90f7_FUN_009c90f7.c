// FUN_009c90f7 at 009c90f7

void FUN_009c90f7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_2c [4];
  _union_1226 local_28;
  undefined2 local_24;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0053bf9c(param_1);
  if (iVar1 == 2) {
    iVar1 = FUN_009c8cc9(local_2c);
    if ((-1 < iVar1) && (pcVar2 = inet_ntoa((in_addr)local_28), pcVar2 != (char *)0x0)) {
      FUN_004d9674(param_2,param_3,L"%hs:%i",pcVar2,
                   CONCAT11((char)local_24,(char)((ushort)local_24 >> 8)));
    }
  }
  else {
    uVar3 = FUN_0086b92a(1,0x26);
    FID_conflict__StringCchCopyW_12(param_2,param_3,uVar3);
  }
  FUN_0045228a();
  return;
}

