// FUN_0053a9b8 at 0053a9b8

void FUN_0053a9b8(int param_1,int param_2,void *param_3,uint param_4,undefined4 param_5,
                 undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_118 [2];
  undefined1 local_110 [8];
  int local_108;
  undefined4 local_e0;
  undefined4 local_d4;
  undefined1 local_b8 [160];
  uint local_18;
  undefined4 *local_14;
  undefined4 local_10;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_118[0] = 0;
  memset(local_110,0,0x108);
  iVar1 = FUN_004fed88();
  if ((((iVar1 != 0) && (param_1 == 0)) && (param_2 - 1000U < 2)) &&
     (((param_3 != (void *)0x0 && (param_4 != 0)) && (param_4 < 0x15)))) {
    uVar2 = FUN_0053bdeb(0,3,local_110);
    iVar1 = FUN_004d5115(uVar2);
    if (iVar1 == 0) {
      local_118[0] = 0;
      local_108 = param_2;
      local_e0 = param_5;
      local_10 = param_8;
      local_18 = param_4;
      local_14 = param_6;
      local_d4 = param_7;
      memcpy_s(local_b8,param_4 << 3,param_3,param_4 << 3);
      if (local_14 != (undefined4 *)0x0) {
        *local_14 = 0x8057f001;
      }
      iVar1 = FUN_00500eac((param_2 != 1000) + '\x01');
      if (iVar1 != 0) {
        uVar2 = FUN_005386f9(0xfe,0x2100a,param_7,local_118,0x110);
        FUN_0053972c(uVar2,0x3e5);
      }
    }
  }
  FUN_0045228a();
  return;
}

