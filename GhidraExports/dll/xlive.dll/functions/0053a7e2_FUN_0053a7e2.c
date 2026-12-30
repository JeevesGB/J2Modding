// FUN_0053a7e2 at 0053a7e2

void FUN_0053a7e2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_228 [8];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_1 == 0) && (iVar1 = FUN_004fed88(), iVar1 != 0)) {
    FUN_0053bdeb(0,3,local_228);
    local_218 = param_2;
    local_220 = 0;
    local_214 = param_3;
    local_21c = 1;
    local_210 = 0;
    local_20c = 0;
    iVar1 = FUN_00500eac(2);
    if (iVar1 != 0) {
      uVar2 = FUN_0053831d(0xfe,0x21008,&local_220,0x218);
      FUN_0053972c(uVar2,0);
    }
  }
  FUN_0045228a();
  return;
}

