// FUN_0093eb98 at 0093eb98

undefined4 FUN_0093eb98(uint param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (DAT_00ab6664 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(*(int *)(psVar1 + 2) + 0xc);
  }
  return uVar2;
}

