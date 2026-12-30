// FUN_0086df82 at 0086df82

void FUN_0086df82(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_3c [14];
  
  if (*(int *)(param_1 + 0x144) == 0) {
    *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
    *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
    *(undefined4 *)(param_1 + 0x144) = 0x10;
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
  uVar5 = *(int *)(param_1 + 0x140) >> ((byte)*(int *)(param_1 + 0x144) & 0x1f) & 1;
  *(uint *)(param_1 + 0x13c) = uVar5;
  if (*(int *)(param_1 + 0x144) == 0) {
    *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
    *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
    *(undefined4 *)(param_1 + 0x144) = 0x10;
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
  uVar6 = *(int *)(param_1 + 0x140) >> ((byte)*(int *)(param_1 + 0x144) & 0x1f) & 1;
  *(uint *)(param_1 + 0x13c) = uVar6;
  if (*(int *)(param_1 + 0x144) == 0) {
    *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
    *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
    *(undefined4 *)(param_1 + 0x144) = 0x10;
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
  uVar7 = *(int *)(param_1 + 0x140) >> ((byte)*(int *)(param_1 + 0x144) & 0x1f) & 1;
  *(uint *)(param_1 + 0x13c) = uVar7;
  if (*(int *)(param_1 + 0x144) == 0) {
    *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
    *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
    *(undefined4 *)(param_1 + 0x144) = 0x10;
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
  uVar8 = *(int *)(param_1 + 0x140) >> ((byte)*(int *)(param_1 + 0x144) & 0x1f) & 1;
  *(uint *)(param_1 + 0x13c) = uVar8;
  if (*(int *)(param_1 + 0x144) == 0) {
    *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
    *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
    *(undefined4 *)(param_1 + 0x144) = 0x10;
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
  uVar9 = *(int *)(param_1 + 0x140) >> ((byte)*(undefined4 *)(param_1 + 0x144) & 0x1f) & 1;
  local_3c[0] = (uVar9 + (uVar8 + (uVar7 + (uVar6 + uVar5 * 2) * 2) * 2) * 2) - param_5;
  *(uint *)(param_1 + 0x13c) = uVar9;
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -5;
  if (1 < param_2) {
    iVar11 = 1;
    do {
      uVar5 = 0;
      iVar10 = iVar11 + -1;
      if (0xd < iVar11) {
        iVar10 = 0xc;
      }
      do {
        if (*(int *)(param_1 + 0x144) == 0) {
          *(int *)(param_1 + 0x140) = (int)**(short **)(param_1 + 0x148);
          *(short **)(param_1 + 0x148) = *(short **)(param_1 + 0x148) + 1;
          *(undefined4 *)(param_1 + 0x144) = 0x10;
        }
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
        uVar6 = *(int *)(param_1 + 0x140) >> ((byte)*(undefined4 *)(param_1 + 0x144) & 0x1f) & 1;
        *(uint *)(param_1 + 0x13c) = uVar6;
        if (uVar6 == 0) {
          bVar3 = (byte)((uVar5 & 1) << 4);
        }
        else {
          bVar3 = ((byte)uVar5 & 1) * '\x10' + 8;
        }
        iVar1 = (&DAT_00a67c70)[((int)uVar5 >> 1) + iVar10 * 0xc];
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
        uVar5 = (iVar1 >> (bVar3 & 0x1f) & 0xffU) - 0x20;
      } while (0 < (int)uVar5);
      local_3c[iVar11] = -uVar5;
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_2);
  }
  *param_4 = local_3c[0];
  param_4[1] = local_3c[1] + -0xc + local_3c[0];
  iVar11 = 2;
  if (2 < param_2) {
    piVar2 = param_4 + 3;
    do {
      iVar10 = local_3c[iVar11] + -0xc + piVar2[-2];
      iVar1 = *(int *)(((int)local_3c - (int)param_4) + (int)piVar2);
      piVar2[-1] = iVar10;
      *piVar2 = iVar10 + -0xc + iVar1;
      iVar11 = iVar11 + 2;
      piVar2 = piVar2 + 2;
    } while (iVar11 < param_2);
  }
  if (0 < param_2) {
    iVar11 = (param_2 - 1U) / 7 + 1;
    puVar4 = (undefined4 *)(param_3 + 4);
    piVar2 = param_4 + 3;
    do {
      puVar4[-1] = *(undefined4 *)(&DAT_00abee20 + piVar2[-3] * 4);
      iVar11 = iVar11 + -1;
      *puVar4 = *(undefined4 *)
                 (&DAT_00abee20 + *(int *)((int)param_4 + (-0x1c - param_3) + (int)(puVar4 + 7)) * 4
                 );
      puVar4[1] = *(undefined4 *)(&DAT_00abee20 + piVar2[-1] * 4);
      puVar4[2] = *(undefined4 *)(&DAT_00abee20 + *piVar2 * 4);
      puVar4[3] = *(undefined4 *)(&DAT_00abee20 + piVar2[1] * 4);
      puVar4[4] = *(undefined4 *)(&DAT_00abee20 + piVar2[2] * 4);
      puVar4[5] = *(undefined4 *)(&DAT_00abee20 + piVar2[3] * 4);
      puVar4 = puVar4 + 7;
      piVar2 = piVar2 + 7;
    } while (iVar11 != 0);
  }
  return;
}

