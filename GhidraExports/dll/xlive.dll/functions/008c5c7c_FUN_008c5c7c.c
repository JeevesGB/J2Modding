// FUN_008c5c7c at 008c5c7c

undefined4 __fastcall FUN_008c5c7c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_009d0b82(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x30) = 1;
  FUN_00557018(*(undefined4 *)(param_1 + 0x14),0);
  FUN_00557018(*(undefined4 *)(param_1 + 0x10),0);
  FUN_00557018(*(undefined4 *)(param_1 + 0x18),1);
  FUN_0093accb(*(undefined4 *)(param_1 + 0x18),*(undefined1 *)(DAT_00a7b5a4 + 0x58));
  return uVar1;
}

