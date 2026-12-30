// FUN_008689a9 at 008689a9

void FUN_008689a9(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c [84];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_84 = param_2;
  local_80 = 0x402;
  FUN_009a6346(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),"signaturekey",0xd,0,0,0,0,
               local_28,0x10);
  FUN_009a60b2(local_7c);
  FUN_009a60d8(local_7c,&local_80,4);
  FUN_009a60d8(local_7c,&local_84,4);
  FUN_009a61bd(local_7c,local_18,0x10);
  FUN_009a6346(local_28,0x10,local_18,0x10,0,0,0,0,param_3,0x10);
  FUN_0045228a();
  return;
}

