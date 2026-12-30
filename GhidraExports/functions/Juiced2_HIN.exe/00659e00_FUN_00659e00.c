// FUN_00659e00 at 00659e00

undefined4 FUN_00659e00(int param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  LONG LVar9;
  int *piVar10;
  uint local_8;
  uint local_4;
  
  if (*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x14)) {
    piVar2 = (int *)(*(uint *)(param_1 + 0x28) * 0x198 + 0x2c + param_1);
    iVar4 = *param_2;
    if (iVar4 != *piVar2) {
      if (iVar4 != 0) {
        InterlockedExchangeAdd((LONG *)(iVar4 + 4),0x4000);
      }
      iVar5 = *piVar2;
      *piVar2 = iVar4;
      if (iVar5 != 0) {
        FUN_0056f130();
      }
    }
    piVar2[1] = 0;
    local_4 = 0;
    if (*(int *)(*(int *)(param_1 + 0xffc) + 0x50) - *(int *)(*(int *)(param_1 + 0xffc) + 0x4c) >> 2
        != 0) {
      do {
        local_8 = 0;
        if (*(int *)(*(int *)(*param_2 + 0xffc) + 0x50) -
            *(int *)(*(int *)(*param_2 + 0xffc) + 0x4c) >> 2 != 0) {
          do {
            piVar3 = piVar2 + piVar2[1] * 0xb + 2;
            iVar4 = *(int *)(param_1 + 0xffc);
            if (local_4 < (uint)(*(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x4c) >> 2)) {
              piVar10 = (int *)(*(int *)(iVar4 + 0x4c) + local_4 * 4);
            }
            else {
              piVar10 = &DAT_007b5b74;
            }
            iVar4 = *piVar10;
            if (iVar4 != *piVar3) {
              if (iVar4 != 0) {
                InterlockedIncrement((LONG *)(iVar4 + 4));
              }
              piVar6 = (int *)*piVar3;
              *piVar3 = *piVar10;
              if (piVar6 != (int *)0x0) {
                puVar1 = (uint *)(piVar6 + 1);
                uVar8 = InterlockedDecrement((LONG *)puVar1);
                if ((uVar8 & 0x3fff) == 0) {
                  if (0x4000 < (uVar8 & 0x7ffc000)) {
                    (**(code **)(*piVar6 + 0xc))();
                  }
                  LVar9 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
                  if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
                    uVar8 = *puVar1;
                    pcVar7 = *(code **)(*piVar6 + 8);
                    *puVar1 = 0xd0d0d0d0;
                    (*pcVar7)(~(uVar8 >> 0x1f) & 1);
                  }
                }
              }
            }
            iVar4 = *(int *)(*piVar2 + 0xffc);
            if (local_8 < (uint)(*(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x4c) >> 2)) {
              piVar10 = (int *)(*(int *)(iVar4 + 0x4c) + local_8 * 4);
            }
            else {
              piVar10 = &DAT_007b5b74;
            }
            iVar4 = *piVar10;
            if (iVar4 != piVar3[1]) {
              if (iVar4 != 0) {
                InterlockedIncrement((LONG *)(iVar4 + 4));
              }
              piVar6 = (int *)piVar3[1];
              piVar3[1] = *piVar10;
              if (piVar6 != (int *)0x0) {
                puVar1 = (uint *)(piVar6 + 1);
                uVar8 = InterlockedDecrement((LONG *)puVar1);
                if ((uVar8 & 0x3fff) == 0) {
                  if (0x4000 < (uVar8 & 0x7ffc000)) {
                    (**(code **)(*piVar6 + 0xc))();
                  }
                  LVar9 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
                  if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
                    uVar8 = *puVar1;
                    pcVar7 = *(code **)(*piVar6 + 8);
                    *puVar1 = 0xd0d0d0d0;
                    (*pcVar7)(~(uVar8 >> 0x1f) & 1);
                  }
                }
              }
            }
            piVar3[2] = 1;
            piVar3[3] = 1;
            piVar3[4] = 0;
            piVar3[5] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
            piVar3[10] = 0;
            piVar2[1] = piVar2[1] + 1;
            local_8 = local_8 + 1;
          } while (local_8 < (uint)(*(int *)(*(int *)(*param_2 + 0xffc) + 0x50) -
                                    *(int *)(*(int *)(*param_2 + 0xffc) + 0x4c) >> 2));
        }
        local_4 = local_4 + 1;
      } while (local_4 < (uint)(*(int *)(*(int *)(param_1 + 0xffc) + 0x50) -
                                *(int *)(*(int *)(param_1 + 0xffc) + 0x4c) >> 2));
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return 1;
  }
  return 0;
}

