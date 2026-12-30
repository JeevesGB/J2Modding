// FUN_008d7289 at 008d7289

undefined4 __thiscall FUN_008d7289(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  int local_8;
  
  uVar3 = -(uint)(*(uint *)(param_2 + 0x200) != 0) & param_2;
  if (uVar3 != 0) {
    puVar1 = *(undefined4 **)(uVar3 + 8);
    uVar3 = -(uint)(1 < *(uint *)(param_2 + 0x200)) & param_2 + 0x10;
    if (uVar3 != 0) {
      piVar2 = *(int **)(uVar3 + 8);
      iVar4 = FUN_008d6a7a(*puVar1,puVar1[1],&local_8);
      if (iVar4 != 0) {
        iVar5 = param_1 + local_8 * 0x168;
        bVar8 = true;
        iVar4 = 2;
        piVar6 = (int *)(iVar5 + 0x284);
        piVar7 = piVar2;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *piVar6 == *piVar7;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        } while (bVar8);
        iVar4 = 2;
        bVar9 = true;
        piVar6 = &DAT_00ab5534;
        piVar7 = piVar2;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar9 = *piVar6 == *piVar7;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        } while (bVar9);
        if (bVar9) {
          *(uint *)(iVar5 + 0x280) = *(uint *)(iVar5 + 0x280) & 0xfffffeed;
        }
        iVar4 = FUN_00973cfe(1);
        FUN_0090b509(local_8,*(undefined4 *)(iVar5 + 0x280),piVar2,*(undefined4 *)(iVar5 + 0x298),
                     iVar5 + 0x29c,iVar4,iVar4 != *(int *)(param_1 + 0x810) || !bVar8);
        *(int *)(param_1 + 0x810) = iVar4;
        FUN_008d5f59(local_8,piVar2);
        return 0;
      }
    }
  }
  return 0x80070057;
}

