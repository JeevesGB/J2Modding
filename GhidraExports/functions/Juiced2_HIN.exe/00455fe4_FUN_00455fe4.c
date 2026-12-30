// FUN_00455fe4 at 00455fe4

/* WARNING: Removing unreachable block (ram,0x004560a7) */

void __fastcall FUN_00455fe4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  piVar2 = *(int **)(iVar1 + 0x28);
  iVar5 = 0;
  if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
    do {
      iVar5 = iVar5 + 1;
      FUN_0044aeeb(*(void **)(param_1 + 8),"TURBO_METER",iVar5);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar3 * 0x20 + *(int *)(param_1 + 0x24)) {
        uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar4 = 1;
        }
        FUN_00457608(uVar4);
      }
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar3 + 0x20;
      if (iVar3 != 0) {
        FUN_004572d1();
      }
      piVar2 = *(int **)(iVar1 + 0x28);
    } while (iVar5 < piVar2[1] - *piVar2 >> 2);
  }
  return;
}

