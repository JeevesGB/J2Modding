// FUN_0093e916 at 0093e916

undefined4 FUN_0093e916(uint param_1,undefined4 param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    if ((((param_1 == 0) || (DAT_00ab6664 <= (param_1 & 0xffff))) ||
        (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar1 + 1) & 1) == 0)) ||
       ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
      return 0x8030000a;
    }
    iVar2 = FUN_0093e68b(param_1);
    if (iVar2 != 0) {
      uVar3 = FUN_0093e877(iVar2,param_2,param_3);
      return uVar3;
    }
  }
  return 0x80070057;
}

