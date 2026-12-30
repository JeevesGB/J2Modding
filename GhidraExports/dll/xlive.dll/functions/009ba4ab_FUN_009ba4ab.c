// FUN_009ba4ab at 009ba4ab

undefined4 FUN_009ba4ab(undefined1 *param_1,int param_2,uint param_3,uint param_4)

{
  *(uint *)(param_1 + 5) =
       (param_3 & 0xff0000 | param_3 >> 0x10) >> 8 | (param_3 & 0xff00 | param_3 << 0x10) << 8;
  *(uint *)(param_1 + 1) =
       (param_4 & 0xff00 | param_4 << 0x10) << 8 | (param_4 & 0xff0000 | param_4 >> 0x10) >> 8;
  *param_1 = 0;
  if (param_2 != 0) {
    *param_1 = DAT_00a6b195;
  }
  return 9;
}

