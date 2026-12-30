// FUN_0058bbf0 at 0058bbf0

undefined4 FUN_0058bbf0(uint param_1,byte *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  
  uVar3 = param_1;
  piVar1 = (int *)(param_1 + 0x14);
  piVar2 = (int *)(param_1 + 0x10);
  param_1 = 0;
  if (*piVar1 - *piVar2 >> 3 != 0) {
    pbVar9 = *(byte **)(uVar3 + 0x10);
    do {
      uVar4 = 8;
      pbVar6 = pbVar9;
      pbVar7 = param_2;
      do {
        if (*(int *)pbVar7 != *(int *)pbVar6) goto LAB_0058bc38;
        uVar4 = uVar4 - 4;
        pbVar6 = pbVar6 + 4;
        pbVar7 = pbVar7 + 4;
      } while (3 < uVar4);
      if (uVar4 == 0) {
LAB_0058bc95:
        iVar5 = 0;
      }
      else {
LAB_0058bc38:
        iVar8 = (uint)*pbVar7 - (uint)*pbVar6;
        if (iVar8 == 0) {
          if (uVar4 == 1) goto LAB_0058bc95;
          iVar8 = (uint)pbVar7[1] - (uint)pbVar6[1];
          if (iVar8 == 0) {
            if (uVar4 == 2) goto LAB_0058bc95;
            iVar8 = (uint)pbVar7[2] - (uint)pbVar6[2];
            if (iVar8 == 0) {
              if ((uVar4 == 3) || (iVar8 = (uint)pbVar7[3] - (uint)pbVar6[3], iVar8 == 0))
              goto LAB_0058bc95;
            }
          }
        }
        iVar5 = 1;
        if (iVar8 < 1) {
          iVar5 = -1;
        }
      }
      if (iVar5 == 0) {
        return 1;
      }
      param_1 = param_1 + 1;
      pbVar9 = pbVar9 + 8;
    } while (param_1 < (uint)(*(int *)(uVar3 + 0x14) - *(int *)(uVar3 + 0x10) >> 3));
  }
  return 0;
}

