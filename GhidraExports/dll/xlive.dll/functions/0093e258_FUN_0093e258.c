// FUN_0093e258 at 0093e258

undefined4 FUN_0093e258(uint param_1,undefined4 *param_2)

{
  short *psVar1;
  
  *param_2 = 0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) != 0)) &&
     ((*psVar1 == (short)(param_1 >> 0x10) && (*(int *)(psVar1 + 2) != 0)))) {
    *param_2 = *(undefined4 *)(*(int *)(psVar1 + 2) + 0x18);
    return 0;
  }
  return 0x8030000a;
}

