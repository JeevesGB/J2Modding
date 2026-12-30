// FUN_009420b0 at 009420b0

undefined4 FUN_009420b0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  
  uVar2 = FUN_0093eb98(param_1);
  if ((((uVar2 == 0) || (DAT_00ab6664 <= (uVar2 & 0xffff))) ||
      (psVar4 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar4 + 1) & 1) == 0)) ||
     ((*psVar4 != (short)(uVar2 >> 0x10) || (iVar1 = *(int *)(psVar4 + 2), iVar1 == 0)))) {
    uVar3 = 0x8030000a;
  }
  else if (((*(byte *)(iVar1 + 0x14) & 1) == 0) || (*(int *)(iVar1 + 0x10) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0093e2b4(iVar1);
  }
  return uVar3;
}

