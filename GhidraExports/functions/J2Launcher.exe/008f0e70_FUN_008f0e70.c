// FUN_008f0e70 at 008f0e70

undefined4 __thiscall FUN_008f0e70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (DAT_00acee8c == 0) {
    _memset((void *)(param_1 + 0x108),0,8);
    DAT_00acee8c = 1;
  }
  FUN_008f0ddc(param_2,local_c);
  FUN_00483004(local_c,local_14,8,param_1 + 8,param_1 + 0x88,param_1 + 8,param_1 + 0x108,0);
  FUN_008f0ddc(local_14,param_3);
  return 0;
}

