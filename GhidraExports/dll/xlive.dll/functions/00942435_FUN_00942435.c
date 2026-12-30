// FUN_00942435 at 00942435

void FUN_00942435(uint param_1,int param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    iVar3 = *(int *)(psVar2 + 2);
  }
  puVar1 = *(undefined4 **)(iVar3 + 0xc);
  FUN_0096cd93(puVar1);
  puVar4 = puVar1;
  do {
    if (DAT_00ab63ac != (code *)0x0) {
      iVar3 = (*DAT_00ab63ac)(*puVar4,param_2);
      if ((iVar3 < 0) || (*(int *)(param_2 + 8) != 0)) {
LAB_009424bb:
        FUN_0093e242(puVar1);
        if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
          FUN_009420b0(*puVar1);
        }
        return;
      }
    }
    iVar3 = (*(code *)puVar4[7])(*puVar4,param_2,puVar4[8]);
    puVar4 = (undefined4 *)puVar4[1];
    if ((*(int *)(param_2 + 8) != 0) || ((puVar4 == (undefined4 *)0x0 || (iVar3 < 0))))
    goto LAB_009424bb;
  } while( true );
}

