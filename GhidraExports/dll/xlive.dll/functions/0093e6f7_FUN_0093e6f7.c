// FUN_0093e6f7 at 0093e6f7

undefined4 FUN_0093e6f7(uint param_1,undefined4 *param_2)

{
  int iVar1;
  short *psVar2;
  
  *param_2 = 0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) &&
     ((*psVar2 == (short)(param_1 >> 0x10) && (*(int *)(psVar2 + 2) != 0)))) {
    iVar1 = *(int *)(*(int *)(psVar2 + 2) + 0x18);
    *param_2 = *(undefined4 *)(iVar1 + 0x20);
    return *(undefined4 *)(iVar1 + 0x1c);
  }
  return 0;
}

