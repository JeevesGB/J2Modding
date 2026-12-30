// FUN_0094ef9a at 0094ef9a

undefined4 __thiscall FUN_0094ef9a(int param_1,uint param_2)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  
  if (*(int *)(param_2 + 4) == 0x7df) {
    piVar3 = *(int **)(param_2 + 0x10);
    if (*piVar3 != 0) {
      return 0x80300021;
    }
    if (piVar3[1] != 0) {
      return 0x80300022;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    piVar3[3] = *(int *)(param_1 + 0x24);
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (psVar4 = *(short **)(param_1 + 0x24), psVar4 != (short *)0x0)) {
      psVar1 = psVar4 + 1;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      iVar7 = *(int *)(param_1 + 0x28);
      uVar5 = (int)psVar4 - (int)psVar1 >> 1;
      if (iVar7 < 0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(uint *)(param_1 + 0x34) = uVar5 - 1;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 1;
      }
      else {
        if (0 < iVar7) {
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x28) + -1;
          *(undefined4 *)(param_1 + 0x60) = 0;
        }
        uVar6 = (uint)(0 < iVar7);
        *(undefined4 *)(param_1 + (uVar6 + 3) * 0x10) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(uVar6 * 0x10 + 0x34 + param_1) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x60 + uVar6 * 4) = 2;
        iVar7 = uVar6 + 1;
        uVar9 = *(int *)(param_1 + 0x28) + 1;
        if (uVar9 < uVar5) {
          *(uint *)((uVar6 + 4) * 0x10 + param_1) = uVar9;
          *(uint *)(iVar7 * 0x10 + 0x34 + param_1) = uVar5 - 1;
          *(undefined4 *)(param_1 + 0x60 + iVar7 * 4) = 0;
          iVar7 = uVar6 + 2;
        }
        *(int *)(param_1 + 0x6c) = iVar7;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    param_2 = 0;
    if (*(int *)(param_1 + 0x6c) != 0) {
      puVar10 = (undefined4 *)(param_1 + 0x38);
      piVar11 = (int *)(param_1 + 0x60);
      do {
        puVar10[1] = *(undefined4 *)(param_1 + 4 + *piVar11 * 4);
        uVar8 = FUN_0094ce6c(*piVar11 + 1);
        param_2 = param_2 + 1;
        *puVar10 = uVar8;
        piVar11 = piVar11 + 1;
        puVar10 = puVar10 + 4;
      } while (param_2 < *(uint *)(param_1 + 0x6c));
    }
    piVar3[8] = *(int *)(param_1 + 0x6c);
    piVar3[9] = param_1 + 0x30;
  }
  return 0;
}

