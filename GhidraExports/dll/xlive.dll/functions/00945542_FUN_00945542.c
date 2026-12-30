// FUN_00945542 at 00945542

int FUN_00945542(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  
  uVar2 = FUN_0093eb98(param_1);
  if ((((uVar2 == 0) || (DAT_00ab6664 <= (uVar2 & 0xffff))) ||
      (psVar3 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) == 0)) ||
     (((*psVar3 != (short)(uVar2 >> 0x10) || (iVar1 = *(int *)(psVar3 + 2), iVar1 == 0)) ||
      ((*(byte *)(iVar1 + 0x14) & 1) != 0)))) {
    iVar4 = -0x7fcffff6;
  }
  else {
    uVar5 = FUN_0094908f();
    if (uVar5 == uVar2) {
      FUN_00949095();
    }
    FUN_0090f5b7(10);
    iVar4 = FUN_009424db(uVar2,extraout_ECX);
    if (-1 < iVar4) {
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 1;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar4 = FUN_0093e2b4(iVar1);
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

