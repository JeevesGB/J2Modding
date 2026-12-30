// FUN_00969502 at 00969502

void FUN_00969502(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  int local_8;
  
  local_8 = 0;
  piVar3 = *(int **)(param_1 + 4);
  do {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    if (iVar4 <= local_8) {
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
      }
      iVar4 = FUN_0096e14e(iVar4 + 1,0x10,FUN_00969dd6);
      if (iVar4 != 0) {
        iVar6 = 0;
        if (*(int **)(param_1 + 4) != (int *)0x0) {
          iVar6 = **(int **)(param_1 + 4);
        }
        puVar1 = (ushort *)(*(int *)(iVar4 + 4) * iVar6 + 8 + iVar4);
        iVar6 = FUN_00936e15(0x14);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          FUN_0093ce6c(iVar6);
        }
        *(int *)(puVar1 + 4) = iVar6;
        if (iVar6 != 0) {
          *puVar1 = *puVar1 | 8;
          *(int *)(puVar1 + 2) = param_2;
          iVar6 = FUN_0093ec85(param_3,*(undefined4 *)(param_2 + 0x14),iVar6);
          if (-1 < iVar6) {
            piVar3 = *(int **)(param_1 + 4);
            if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
              memcpy((void *)(iVar4 + 8),piVar3 + 2,*piVar3 << 4);
            }
            if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
              FUN_0096e1c2(*(undefined4 *)(param_1 + 4),0);
            }
            else {
              *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
            }
            *(int *)(param_1 + 4) = iVar4;
            return;
          }
        }
        FUN_0096e1c2(iVar4,FUN_00969f35);
        return;
      }
      return;
    }
    puVar7 = *(ushort **)(param_2 + 0x10);
    puVar1 = (ushort *)(piVar3[1] * local_8 + 8 + (int)piVar3);
    puVar5 = *(ushort **)(*(int *)(puVar1 + 2) + 0x10);
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar7;
      if (uVar2 != *puVar7) {
LAB_00969565:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0096956a;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
      bVar8 = uVar2 < puVar7[1];
      if (uVar2 != puVar7[1]) goto LAB_00969565;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar2 != 0);
    iVar4 = 0;
LAB_0096956a:
    if (iVar4 == 0) {
      if ((*puVar1 & 8) == 0) {
        iVar4 = FUN_00936e15(0x14);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          FUN_0093ce6c(iVar4);
        }
        *(int *)(puVar1 + 4) = iVar4;
        if (iVar4 == 0) {
          return;
        }
        *puVar1 = *puVar1 | 8;
      }
      FUN_0093ec85(param_3,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(puVar1 + 4));
      return;
    }
    local_8 = local_8 + 1;
  } while( true );
}

