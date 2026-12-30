// FUN_009c629a at 009c629a

void FUN_009c629a(uint param_1)

{
  int iVar1;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_1 < 4) && (iVar1 = FUN_0053bdeb(param_1,3,&local_18), -1 < iVar1)) &&
      (iVar1 = FUN_0053c094(param_1), iVar1 != 0)) &&
     ((((local_14 & 0xf0000000) != 0xe0000000 && (iVar1 = FUN_0053bf9c(param_1), iVar1 == 2)) &&
      (iVar1 = FUN_005382d7(0xfc,0x58003,0,0), iVar1 == 0x1510f0)))) {
    FUN_009798c2(local_18,local_14,&local_1c,local_10);
  }
  FUN_0045228a();
  return;
}

