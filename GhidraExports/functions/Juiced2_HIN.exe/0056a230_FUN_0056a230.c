// FUN_0056a230 at 0056a230

void FUN_0056a230(char *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  char **ppcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EDI;
  
  pcVar4 = param_1;
  uVar8 = 0;
  uVar7 = DAT_007698c0;
  if (*(int *)(unaff_EDI + 0xf0) - *(int *)(unaff_EDI + 0xec) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(unaff_EDI + 0xec) + uVar8 * 4);
      piVar1 = (int *)(*(int *)(unaff_EDI + 0xec) + uVar8 * 4);
      if ((iVar2 != 0) &&
         ((pcVar4 == (char *)0x0 ||
          (puVar5 = FUN_006b94b0(*(uint **)(iVar2 + 0x4c),pcVar4), uVar7 = DAT_007698c0,
          puVar5 != (uint *)0x0)))) {
        if (param_2 == 0) {
          iVar2 = *piVar1;
          uVar9 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
          if (*(uint *)(iVar2 + 100 + uVar9 * 4) < uVar7) {
            uVar9 = 1 - uVar9;
            *(uint *)(iVar2 + 100 + uVar9 * 4) = uVar7;
          }
          ppcVar6 = (char **)(iVar2 + 0x5c + uVar9 * 4);
        }
        else {
          iVar2 = *piVar1;
          iVar3 = *(int *)(iVar2 + 0x40);
          if (iVar3 != 0) {
            if ((*(uint *)(iVar3 + 0x3c) & 2) == 0) {
              *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
              *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) | 2;
              *(undefined4 *)(iVar3 + 0x20) = 0;
              *(undefined4 *)(iVar3 + 0x10) = 0;
            }
            goto LAB_0056a310;
          }
          uVar9 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
          if (*(uint *)(iVar2 + 100 + uVar9 * 4) < uVar7) {
            uVar9 = 1 - uVar9;
            *(uint *)(iVar2 + 100 + uVar9 * 4) = uVar7;
          }
          ppcVar6 = (char **)(iVar2 + 0x5c + uVar9 * 4);
        }
        if (ppcVar6 != &param_1) {
          *ppcVar6 = (char *)0x1;
        }
      }
LAB_0056a310:
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(unaff_EDI + 0xf0) - *(int *)(unaff_EDI + 0xec) >> 2));
  }
  return;
}

