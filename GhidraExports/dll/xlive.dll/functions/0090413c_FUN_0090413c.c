// FUN_0090413c at 0090413c

void __thiscall
FUN_0090413c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            uint *param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  
  iVar1 = *(int *)(param_3 + 0xc);
  if ((*(int *)(param_3 + 0x10) == -1) ||
     (iVar3 = FUN_008feb2a(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8)),
     iVar3 != 0)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  bVar9 = ((byte)*(undefined4 *)(param_2 + 8) & 7) == 7;
  if ((bVar10) || (iVar3 = FUN_008f388b(), iVar3 != 0)) {
    iVar3 = 0;
LAB_00904405:
    iVar3 = FUN_008f1d72(iVar3);
    if (iVar3 != 0) {
      uVar2 = *(uint *)(iVar3 + 0x28);
      if ((((uVar2 & 0xd800) == 0x8000) && (*(short *)(iVar3 + 0x6e) == (short)param_5)) &&
         ((*(int *)(iVar3 + 0x68) == iVar1 || (*(int *)(iVar3 + 0x68) == 0)))) {
        if ((((*(short *)(iVar3 + 0x6c) == (short)param_4) || (*(short *)(iVar3 + 0x6c) == 0)) &&
            (bVar10)) && ((uVar2 & 0x200000) != 0)) {
          if (((byte)*(undefined4 *)(param_2 + 8) & 7) < 4) {
            if ((uVar2 & 0x20000000) == 0) goto LAB_00904405;
          }
          else if ((uVar2 & 0x20000000) != 0) goto LAB_00904405;
          if (((uVar2 & 0x100) == 0) ||
             (iVar6 = FUN_008f8fcc(*(undefined4 *)(iVar3 + 8),iVar1,1), iVar6 == 0)) {
            iVar6 = *(int *)(iVar3 + 8);
            if (*(int *)(&stack0xffffffd8 + iVar6 * 4) == 0) {
              FUN_008f61d9(iVar6,param_2);
              *(int *)(&stack0xffffffd8 + iVar6 * 4) = 1;
            }
            FUN_00903b82(iVar3,iVar1,param_4,param_6,param_7,0,0,0);
          }
        }
      }
      goto LAB_00904405;
    }
  }
  else {
    iVar3 = FUN_008f4a95(param_5,iVar1,param_4,2,0);
    if (iVar3 != 0) {
      if (((byte)*(uint *)(param_2 + 8) & 7) < 4) {
        if (((*(uint *)(param_2 + 8) & 0x4000000) == 0) &&
           ((*(uint *)(iVar3 + 0x28) & 0x20000000) == 0)) {
          return;
        }
      }
      else if ((*(uint *)(iVar3 + 0x28) & 0x20000000) != 0) {
        return;
      }
      if (param_10[4] != 0) {
        piVar4 = (int *)param_10[3];
        piVar5 = piVar4 + param_10[4];
        if (piVar5 <= piVar4) {
          return;
        }
        do {
          if (*piVar4 == *(int *)(iVar3 + 0xc)) break;
          piVar4 = piVar4 + 1;
        } while (piVar4 < piVar5);
        if (piVar5 <= piVar4) {
          return;
        }
      }
      if ((*(byte *)(iVar3 + 0x5c) & 1) != 0) {
        *param_10 = *param_10 | 1;
      }
      if ((*(byte *)(iVar3 + 0x5c) & 2) != 0) {
        *param_10 = *param_10 | 2;
      }
      if ((*(uint *)(param_2 + 8) & 0x4000000) == 0) {
        if (((*param_10 & 1) != 0) && (param_10[1] != *(uint *)(iVar3 + 8))) {
          return;
        }
        if (((byte)*param_10 & 0x12) == 0x12) {
          return;
        }
        piVar5 = *(int **)(iVar3 + 0x60);
        if (*(int *)(iVar3 + 100) != 0) {
          if ((int *)param_10[2] == (int *)0x0) {
            return;
          }
          piVar4 = piVar5 + *(int *)(iVar3 + 100) * 2;
          if (piVar4 <= piVar5) {
            return;
          }
          do {
            iVar6 = 2;
            bVar10 = true;
            piVar7 = piVar5;
            piVar8 = (int *)param_10[2];
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar10 = *piVar7 == *piVar8;
              piVar7 = piVar7 + 1;
              piVar8 = piVar8 + 1;
            } while (bVar10);
          } while ((!bVar10) && (piVar5 = piVar5 + 2, piVar5 < piVar4));
          if (piVar4 <= piVar5) {
            return;
          }
        }
      }
      else if ((*(byte *)(iVar3 + 0x5c) & 4) != 0) {
        return;
      }
      if ((((((*(uint *)(iVar3 + 0x28) & 0x100) == 0) ||
            (iVar6 = FUN_008f8fcc(*(undefined4 *)(iVar3 + 8),iVar1,1), iVar6 == 0)) &&
           (uVar2 = *(uint *)(iVar3 + 0x28), (uVar2 & 0x8000) != 0)) && ((uVar2 & 0x4000) == 0)) &&
         ((!bVar9 || ((uVar2 & 0x1000) != 0)))) {
        FUN_008f61d9(*(undefined4 *)(iVar3 + 8),param_2);
        FUN_00903b82(iVar3,iVar1,param_4,param_6,param_7,param_8,param_9,bVar9);
      }
    }
  }
  return;
}

