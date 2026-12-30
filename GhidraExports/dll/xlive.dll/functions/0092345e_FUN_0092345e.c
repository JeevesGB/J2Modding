// FUN_0092345e at 0092345e

int __thiscall
FUN_0092345e(int param_1,int param_2,undefined4 param_3,void *param_4,uint param_5,void *param_6,
            uint param_7,size_t param_8,uint param_9,int *param_10,undefined4 param_11)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int local_2c;
  int local_28;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  local_20 = *param_10;
  local_10 = 0;
  local_c = 0;
  bVar4 = false;
  if (param_9 < param_5) {
    if (*(uint *)(param_1 + 0x3e0) < param_5) {
      if (param_5 < 0x7fffffff) {
        FUN_005431b5(*(int *)(param_1 + 0x3dc));
        *(undefined4 *)(param_1 + 0x3e0) = 0;
        iVar6 = FUN_00936e15(param_5 * 2);
        *(int *)(param_1 + 0x3dc) = iVar6;
        if (iVar6 != 0) {
          *(uint *)(param_1 + 0x3e0) = param_5;
          goto LAB_0092355c;
        }
      }
      return -0x7ff8fff2;
    }
  }
  else {
    piVar2 = *(int **)(param_1 + 0x14c);
    if (param_9 < local_20 + param_5) {
      iVar6 = (**(code **)(*piVar2 + 0xa8))(piVar2,param_11,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      *param_10 = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar2 + 0xa8))(piVar2,param_11,5,0,&local_c);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    memcpy((void *)(*param_10 * param_8 + local_c),param_4,param_5 * param_8);
    (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))(*(int **)(param_1 + 0x14c),param_11);
    local_20 = *param_10;
    *param_10 = local_20 + param_5;
    bVar4 = true;
  }
LAB_0092355c:
  local_8 = *(uint *)(param_1 + 0x3cc) - *(int *)(param_1 + 0x3d4);
  bVar9 = local_8 == 0;
  if (bVar9) {
    local_8 = *(uint *)(param_1 + 0x3cc);
  }
  local_1c = param_9 - *param_10;
  bVar10 = local_1c == 0;
  if (bVar10) {
    local_1c = param_9;
  }
  do {
    while( true ) {
      if (param_7 == 0) {
        return 0;
      }
      if (bVar4) break;
      memset(*(void **)(param_1 + 0x3dc),0xff,param_5 * 2);
      piVar2 = *(int **)(param_1 + 0x14c);
      if (bVar9) {
        iVar6 = (**(code **)(*piVar2 + 0xa8))(piVar2,*(undefined4 *)(param_1 + 0x3d8),4);
        if (iVar6 < 0) {
          return iVar6;
        }
        *(undefined4 *)(param_1 + 0x3d4) = 0;
        bVar9 = false;
      }
      else {
        iVar6 = (**(code **)(*piVar2 + 0xa8))(piVar2,*(undefined4 *)(param_1 + 0x3d8),5,0,&local_10)
        ;
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      piVar2 = *(int **)(param_1 + 0x14c);
      if (bVar10) {
        local_2c = (**(code **)(*piVar2 + 0xa8))(piVar2,param_11,4);
        if (local_2c < 0) {
LAB_009238fa:
          (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))
                    (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x3d8));
          return local_2c;
        }
        *param_10 = 0;
        bVar10 = false;
      }
      else {
        local_2c = (**(code **)(*piVar2 + 0xa8))(piVar2,param_11,5,0,&local_c);
        if (local_2c < 0) goto LAB_009238fa;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x3d4);
      local_20 = *param_10;
      uVar5 = 0;
      local_28 = 0;
      uVar8 = (param_2 != 0) + 3;
      while (uVar7 = 0, param_7 != 0) {
        if (param_7 <= uVar8) {
          uVar8 = param_7;
        }
        if (local_8 < uVar8) {
          local_8 = *(uint *)(param_1 + 0x3cc);
          bVar9 = true;
          break;
        }
        local_18 = 0;
        if (uVar8 != 0) {
          do {
            if (*(short *)(*(int *)(param_1 + 0x3dc) +
                          (uint)*(ushort *)((int)param_6 + uVar7 * 2) * 2) == -1) {
              local_18 = local_18 + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
          if (local_1c < local_18) {
            bVar10 = true;
            local_1c = param_9;
            break;
          }
        }
        local_18 = 0;
        if (uVar8 != 0) {
          do {
            puVar1 = (ushort *)((int)param_6 + local_18 * 2);
            if (*(short *)(*(int *)(param_1 + 0x3dc) + (uint)*puVar1 * 2) == -1) {
              *(ushort *)(*(int *)(param_1 + 0x3dc) + (uint)*puVar1 * 2) = uVar5;
              memcpy((void *)(((uint)uVar5 + local_20) * param_8 + local_c),
                     (void *)(*puVar1 * param_8 + (int)param_4),param_8);
              uVar5 = uVar5 + 1;
              *param_10 = *param_10 + 1;
              local_1c = local_1c - 1;
            }
            iVar6 = *(int *)(param_1 + 0x3d4) + local_18;
            local_18 = local_18 + 1;
            *(undefined2 *)(local_10 + iVar6 * 2) =
                 *(undefined2 *)(*(int *)(param_1 + 0x3dc) + (uint)*puVar1 * 2);
          } while (local_18 < uVar8);
        }
        *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + uVar8;
        local_28 = local_28 + uVar8;
        local_8 = local_8 - uVar8;
        param_7 = param_7 - uVar8;
        param_6 = (void *)((int)param_6 + uVar8 * 2);
        if (param_2 == 1) {
          uVar8 = 2;
        }
      }
      (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))(*(int **)(param_1 + 0x14c),param_11);
      (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))
                (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x3d8));
      if (local_28 != 0) {
        (**(code **)(**(int **)(param_1 + 0x14c) + 0x4c))
                  (*(int **)(param_1 + 0x14c),local_28,uVar3,local_20);
        if (param_7 == 0) {
          return 0;
        }
        if (param_2 == 1) {
          param_6 = (void *)((int)param_6 + -4);
          param_7 = param_7 + 2;
        }
      }
    }
    if (param_2 == 0) {
      uVar8 = (local_8 / 3) * 3;
LAB_009235d2:
      if (uVar8 != 0) {
        piVar2 = *(int **)(param_1 + 0x14c);
        if (bVar9) {
          iVar6 = (**(code **)(*piVar2 + 0xa8))(piVar2,*(undefined4 *)(param_1 + 0x3d8),4);
          if (iVar6 < 0) {
            return iVar6;
          }
          *(undefined4 *)(param_1 + 0x3d4) = 0;
        }
        else {
          iVar6 = (**(code **)(*piVar2 + 0xa8))
                            (piVar2,*(undefined4 *)(param_1 + 0x3d8),5,0,&local_10);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
        if (param_7 <= uVar8) {
          uVar8 = param_7;
        }
        memcpy((void *)(local_10 + *(int *)(param_1 + 0x3d4) * 2),param_6,uVar8 * 2);
        (**(code **)(**(int **)(param_1 + 0x14c) + 0xac))
                  (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x3d8));
        (**(code **)(**(int **)(param_1 + 0x14c) + 0x4c))
                  (*(int **)(param_1 + 0x14c),uVar8,*(undefined4 *)(param_1 + 0x3d4),local_20);
        *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + uVar8;
        param_6 = (void *)((int)param_6 + uVar8 * 2);
        param_7 = param_7 - uVar8;
        if ((param_7 != 0) && (param_2 == 1)) {
          param_6 = (void *)((int)param_6 + -4);
          param_7 = param_7 + 2;
        }
      }
    }
    else if (3 < local_8) {
      uVar8 = (local_8 - 4 & 0xfffffffe) + 4;
      goto LAB_009235d2;
    }
    local_8 = *(uint *)(param_1 + 0x3cc);
    bVar9 = true;
  } while( true );
}

