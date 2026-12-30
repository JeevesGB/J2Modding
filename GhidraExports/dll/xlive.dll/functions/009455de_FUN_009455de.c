// FUN_009455de at 009455de

undefined4 FUN_009455de(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  
  uVar2 = FUN_0093eb31(param_1,DAT_00ab6104);
  iVar4 = 0;
  if ((((uVar2 != 0) && ((uVar2 & 0xffff) < DAT_00ab6664)) &&
      (psVar3 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(uVar2 >> 0x10))) {
    iVar4 = *(int *)(psVar3 + 2);
  }
  FUN_0096cd93(*(undefined4 *)(iVar4 + 0xc));
  FUN_00945496(iVar4,param_2);
  FUN_0093e242(*(undefined4 *)(iVar4 + 0xc));
  puVar1 = *(undefined4 **)(iVar4 + 0xc);
  if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
    FUN_009420b0(*puVar1);
  }
  return 0;
}

