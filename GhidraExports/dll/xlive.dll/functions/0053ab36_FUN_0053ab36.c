// FUN_0053ab36 at 0053ab36

void FUN_0053ab36(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_118 [2];
  undefined1 local_110 [8];
  undefined4 local_108;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_118[0] = 0;
  memset(local_110,0,0x108);
  iVar1 = FUN_0053c094(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_0053bdeb(param_1,2,local_110);
    iVar1 = FUN_004d5115(uVar2);
    if (iVar1 == 0) {
      local_108 = 0x10;
      local_118[0] = param_1;
      iVar1 = FUN_00500eac(2);
      if (iVar1 != 0) {
        uVar2 = FUN_0053831d(0xfe,0x2100a,local_118,0x110);
        FUN_0053972c(uVar2,0);
      }
    }
  }
  FUN_0045228a();
  return;
}

