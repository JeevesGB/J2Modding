// FUN_0093eada at 0093eada

bool FUN_0093eada(uint param_1,int param_2)

{
  short *psVar1;
  bool bVar2;
  
  if ((((param_1 == 0) || (DAT_00ab6664 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(*(int *)(psVar1 + 2) + 0x18) == param_2;
  }
  return bVar2;
}

