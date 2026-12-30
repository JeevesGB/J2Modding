// FUN_0053a589 at 0053a589

void FUN_0053a589(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c [133];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  memset(local_21c,0,0x214);
  if ((param_1 == 0) && (iVar1 = FUN_004fed88(), iVar1 != 0)) {
    FUN_0053bdeb(0,1,&local_228);
    local_220 = 0;
    local_21c[0] = 0;
    iVar1 = FUN_00500eac(2);
    if (iVar1 != 0) {
      uVar2 = FUN_0053831d(0xfe,0x21008,&local_220,0x218);
      FUN_0053972c(uVar2,0);
    }
  }
  FUN_0045228a();
  return;
}

