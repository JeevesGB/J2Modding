// FUN_005de820 at 005de820

void __fastcall FUN_005de820(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar5 = *(int *)(param_1 + 8);
  uVar6 = *(uint *)(iVar5 + 4) >> 3;
  uVar4 = *(int *)(iVar5 + 8) + 7U >> 3;
  piVar7 = (int *)(iVar5 + 0x20 + uVar6 * 8);
  if (uVar6 < uVar4) {
    iVar5 = uVar4 - uVar6;
    do {
      iVar1 = *piVar7;
      iVar2 = piVar7[1];
      if (iVar1 < 0xd2) {
        if (*(int *)(&DAT_0079d830 + iVar1 * 4) != iVar2) {
          *(int *)(&DAT_0079d830 + iVar1 * 4) = iVar2;
          goto LAB_005de85d;
        }
      }
      else {
LAB_005de85d:
        piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar3 + 0xe4))(piVar3,iVar1,iVar2);
      }
      piVar7 = piVar7 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

