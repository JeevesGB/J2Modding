// FUN_008f6257 at 008f6257

undefined4 __thiscall FUN_008f6257(int param_1,int param_2,byte *param_3)

{
  undefined1 uVar1;
  
  param_1 = param_2 * 0x80 + 0xa0 + param_1;
  if ((*param_3 & 4) == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x72);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x74);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),uVar1);
}

