// FUN_0056a3d0 at 0056a3d0

void FUN_0056a3d0(char *param_1,int param_2)

{
  int *piVar1;
  char **ppcVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EDI;
  
  pcVar4 = param_1;
  uVar7 = 0;
  if (*(int *)(unaff_EDI + 0xf0) - *(int *)(unaff_EDI + 0xec) >> 2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(unaff_EDI + 0xec) + uVar7 * 4);
      piVar1 = (int *)(*(int *)(unaff_EDI + 0xec) + uVar7 * 4);
      if (iVar3 != 0) {
        if (pcVar4 != (char *)0x0) {
          puVar5 = FUN_006b94b0(*(uint **)(iVar3 + 0x4c),pcVar4);
          if (puVar5 == (uint *)0x0) goto LAB_0056a494;
        }
        iVar3 = *piVar1;
        if (*(int *)(iVar3 + 0x5c + (uint)(*(uint *)(iVar3 + 100) < *(uint *)(iVar3 + 0x68)) * 4) !=
            0) {
          uVar6 = (uint)(*(uint *)(iVar3 + 100) < *(uint *)(iVar3 + 0x68));
          if (*(uint *)(iVar3 + 100 + uVar6 * 4) < DAT_007698c0) {
            uVar6 = 1 - uVar6;
            *(uint *)(iVar3 + 100 + uVar6 * 4) = DAT_007698c0;
          }
          ppcVar2 = (char **)(iVar3 + 0x5c + uVar6 * 4);
          if (ppcVar2 != &param_1) {
            *ppcVar2 = (char *)0x0;
          }
          if (param_2 == 0) {
            iVar3 = *(int *)(*piVar1 + 0x40);
            if (iVar3 != 0) {
              *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) & 0xfffffffd;
              *(undefined4 *)(iVar3 + 8) = 0;
              *(undefined4 *)(iVar3 + 0x20) = 0x3f800000;
            }
          }
          else {
            FUN_00546120();
          }
        }
      }
LAB_0056a494:
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(unaff_EDI + 0xf0) - *(int *)(unaff_EDI + 0xec) >> 2));
  }
  return;
}

