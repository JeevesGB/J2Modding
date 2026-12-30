// FUN_0053a88e at 0053a88e

void FUN_0053a88e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_118 [2];
  undefined1 local_110 [8];
  uint local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_118[0] = 0;
  memset(local_110,0,0x108);
  iVar1 = FUN_004fed88();
  if (((iVar1 != 0) && (param_1 == 0)) && (param_2 < 0x12)) {
    uVar2 = FUN_0053bdeb(0,3,local_110);
    iVar1 = FUN_004d5115(uVar2);
    if (iVar1 == 0) {
      local_100 = param_3;
      local_fc = param_4;
      local_f8 = param_5;
      local_f4 = param_6;
      local_f0 = param_7;
      local_e8 = param_8;
      local_e4 = param_9;
      local_118[0] = 0;
      local_108 = param_2;
      local_e0 = param_10;
      if ((param_2 == 0xd) || (param_2 == 0xc)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_00540aef(0,1);
      iVar1 = FUN_00500eac(uVar2);
      if (iVar1 != 0) {
        uVar2 = FUN_0053831d(0xfe,0x2100a,local_118,0x110);
        FUN_0053972c(uVar2,0);
      }
    }
  }
  FUN_0045228a();
  return;
}

