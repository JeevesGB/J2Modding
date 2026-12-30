// FUN_00945496 at 00945496

void FUN_00945496(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  uint *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x20);
  FUN_009424db(**(undefined4 **)(param_1 + 0xc),param_2);
  puVar5 = *(uint **)(iVar4 + 0x18);
  while (puVar5 != (uint *)0x0) {
    uVar1 = *puVar5;
    iVar4 = 0;
    if ((((uVar1 != 0) && ((uVar1 & 0xffff) < DAT_00ab6664)) &&
        (psVar3 = (short *)((uVar1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_00ab6448 + ((uVar1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(uVar1 >> 0x10))) {
      iVar4 = *(int *)(psVar3 + 2);
    }
    FUN_0096cd93(*(undefined4 *)(iVar4 + 0xc));
    puVar5 = (uint *)puVar5[8];
    FUN_00945496(iVar4,param_2);
    FUN_0093e242(*(undefined4 *)(iVar4 + 0xc));
    puVar2 = *(undefined4 **)(iVar4 + 0xc);
    if (((*(byte *)(puVar2 + 5) & 1) != 0) && (puVar2[4] == 0)) {
      FUN_009420b0(*puVar2);
    }
  }
  return;
}

