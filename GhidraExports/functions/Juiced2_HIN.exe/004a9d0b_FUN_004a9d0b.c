// FUN_004a9d0b at 004a9d0b

void FUN_004a9d0b(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *local_10;
  uint local_c [2];
  
  iVar4 = 0;
  if (0 < (int)((*(int **)(DAT_007a08e8 + 0x80))[1] - **(int **)(DAT_007a08e8 + 0x80) & 0xfffffffcU)
     ) {
    do {
      iVar1 = FUN_00457ee7();
      if (iVar1 != 0) {
        piVar2 = FUN_00571db0();
        piVar5 = (int *)0x0;
        puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
        if (puVar3 != (undefined4 *)0x0) {
          piVar5 = FUN_0046a417(puVar3);
        }
        local_10 = piVar5;
        FUN_0046b3cd(1);
        puVar6 = local_c;
        piVar2 = piVar5;
        FUN_004a99a3();
        iVar1 = FUN_004ac59f(piVar2,puVar6);
        if (iVar1 == 0) {
          FUN_0042a6cb(&local_10);
        }
        else if (piVar5 != (int *)0x0) {
          FUN_0041bca0();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (*(int **)(DAT_007a08e8 + 0x80))[1] - **(int **)(DAT_007a08e8 + 0x80) >> 2);
  }
  return;
}

