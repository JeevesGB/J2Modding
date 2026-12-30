// FUN_0099b13d at 0099b13d

int FUN_0099b13d(void *param_1,int param_2)

{
  short *psVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint local_14;
  ushort *local_10;
  uint local_c;
  int local_8;
  
  iVar5 = param_2;
  local_10 = (ushort *)0x0;
  if (0x10 < *(uint *)(param_2 + 0xc)) {
    return -0x7ff8ffa9;
  }
  cVar7 = FUN_00986f95();
  if (cVar7 == '\0') {
    local_8 = -0x7feafffd;
    goto LAB_0099b42f;
  }
  iVar11 = *(int *)(param_2 + 0x14);
  iVar8 = iVar11 * 0x16;
  if (iVar11 != 0) {
    iVar12 = *(int *)(param_2 + 0x18);
    do {
      iVar8 = iVar8 + (*(ushort *)(iVar12 + 2) & 0xfff);
      iVar12 = iVar12 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  iVar8 = *(int *)(param_2 + 0xc) * iVar8 + 6;
  iVar11 = FUN_00543057(0,iVar8,&local_10);
  puVar6 = local_10;
  if (iVar11 < 0) {
    local_8 = -0x7ff8fff2;
    goto LAB_0099b42f;
  }
  if ((*(uint *)(param_2 + 0x24) & 3) == 0) {
LAB_0099b1ff:
    uVar9 = FUN_005453ee(1);
    uVar10 = FUN_0097ed58(*(undefined4 *)((int)param_1 + 8),*(undefined4 *)((int)param_1 + 0xc),
                          *(undefined2 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined2 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),iVar8,
                          puVar6,0);
    FUN_005453ee(uVar9);
    local_8 = FUN_00992ab2(0,uVar10);
    if (local_8 < 0) goto LAB_0099b42f;
    if ((*(byte *)(param_2 + 0x24) & 1) != 0) {
      FUN_0098b408(*(undefined4 *)((int)param_1 + 8),*(undefined4 *)((int)param_1 + 0xc),puVar6);
    }
  }
  else {
    local_8 = FUN_0098b3dd(*(undefined4 *)((int)param_1 + 8),*(undefined4 *)((int)param_1 + 0xc),
                           *(undefined2 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                           *(undefined2 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),iVar8,
                           local_10);
    if (local_8 < 0) {
      if ((*(byte *)(param_2 + 0x24) & 2) != 0) goto LAB_0099b42f;
      goto LAB_0099b1ff;
    }
  }
  local_14 = 0;
  **(uint **)(param_2 + 0x20) = (uint)*puVar6;
  *(int *)(*(int *)(param_2 + 0x20) + 4) = *(int *)(param_2 + 0x20) + 8;
  param_1 = (void *)((uint)*puVar6 * 0x28 + *(int *)(*(int *)(param_2 + 0x20) + 4));
  if (*puVar6 != 0) {
    param_2 = 0;
    iVar11 = 0;
    do {
      iVar12 = param_2;
      *(undefined4 *)(iVar11 + *(int *)(*(int *)(iVar5 + 0x20) + 4)) =
           *(undefined4 *)(*(int *)(puVar6 + 1) + param_2);
      local_c = *(uint *)(puVar6 + 1);
      iVar8 = *(int *)(*(int *)(iVar5 + 0x20) + 4);
      *(undefined4 *)(iVar8 + 8 + iVar11) = *(undefined4 *)(local_c + 4 + param_2);
      *(undefined4 *)(iVar8 + 0xc + iVar11) = *(undefined4 *)(param_2 + 8 + local_c);
      *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x10 + iVar11) =
           *(undefined4 *)(*(int *)(puVar6 + 1) + 0xc + param_2);
      iVar8 = *(int *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + iVar11);
      if (iVar8 == 0) {
        *(undefined4 *)(iVar11 + *(int *)(*(int *)(iVar5 + 0x20) + 4)) = 1;
        FUN_0099b076(*(undefined4 *)(*(int *)(puVar6 + 1) + 0xc + param_2),
                     *(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x18 + iVar11);
      }
      else if ((iVar8 == 1) || (iVar8 == 2)) {
        *(byte *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x18 + iVar11) =
             (byte)((uint)*(undefined4 *)(*(int *)(puVar6 + 1) + 0xc + param_2) >> 0x1c);
        bVar3 = *(byte *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x18 + iVar11);
        if (bVar3 < 6) {
          if ((bVar3 == 5) || (bVar3 < 2)) {
LAB_0099b47e:
            *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x20 + iVar11) =
                 **(undefined4 **)(*(int *)(puVar6 + 1) + 0x12 + param_2);
          }
          else if (bVar3 < 4) {
            puVar2 = *(undefined4 **)(*(int *)(puVar6 + 1) + 0x12 + param_2);
            iVar8 = *(int *)(*(int *)(iVar5 + 0x20) + 4);
            *(undefined4 *)(iVar8 + 0x20 + iVar11) = *puVar2;
            *(undefined4 *)(iVar8 + 0x24 + iVar11) = puVar2[1];
          }
          else if (bVar3 == 4) {
            local_c = 0;
            *(uint *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x20 + iVar11) =
                 (uint)*(ushort *)(*(int *)(puVar6 + 1) + 0x10 + param_2);
            *(void **)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x24 + iVar11) = param_1;
            iVar8 = *(int *)(puVar6 + 1) + param_2;
            if ((*(ushort *)(iVar8 + 0x10) & 0xfffe) != 0) {
              do {
                iVar4 = local_c * 2;
                local_c = local_c + 1;
                *(undefined2 *)
                 (*(int *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x24 + iVar11) + iVar4) =
                     *(undefined2 *)(iVar4 + *(int *)(iVar8 + 0x12));
                iVar8 = *(int *)(puVar6 + 1) + param_2;
              } while (local_c < *(ushort *)(iVar8 + 0x10) >> 1);
            }
            if (*(int *)(*(int *)(puVar6 + 1) + 0xc + param_2) == 0x4064000f) {
              iVar8 = *(int *)(*(int *)(iVar5 + 0x20) + 4) + iVar11;
              local_c = *(uint *)(iVar8 + 0x24);
              iVar8 = (*(uint *)(iVar8 + 0x20) >> 1) - 1;
              param_2 = 0;
              if (0 < iVar8) {
                do {
                  psVar1 = (short *)(local_c + param_2 * 2);
                  if (*psVar1 == 0) {
                    *psVar1 = 1;
                  }
                  param_2 = param_2 + 1;
                } while (param_2 < iVar8);
              }
            }
            param_1 = (void *)((int)param_1 +
                              (uint)*(ushort *)(*(int *)(puVar6 + 1) + 0x10 + iVar12));
            if ((void *)(*(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x20)) < param_1)
            goto LAB_0099b426;
          }
        }
        else if (bVar3 == 6) {
          *(uint *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x20 + iVar11) =
               (uint)*(ushort *)(*(int *)(puVar6 + 1) + 0x10 + param_2);
          *(void **)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x24 + iVar11) = param_1;
          memcpy(param_1,*(void **)(param_2 + *(int *)(puVar6 + 1) + 0x12),
                 (uint)*(ushort *)(param_2 + *(int *)(puVar6 + 1) + 0x10));
          param_1 = (void *)((int)param_1 + (uint)*(ushort *)(*(int *)(puVar6 + 1) + 0x10 + param_2)
                            );
          if ((void *)(*(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x20)) < param_1) {
LAB_0099b426:
            local_8 = -0x7ff8ffa9;
            break;
          }
        }
        else if (bVar3 == 7) {
          *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x20 + iVar11) =
               **(undefined4 **)(*(int *)(puVar6 + 1) + 0x12 + param_2);
          *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x24 + iVar11) =
               *(undefined4 *)(*(int *)(*(int *)(puVar6 + 1) + 0x12 + param_2) + 4);
        }
        else if (bVar3 == 0xff) goto LAB_0099b47e;
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(*(int *)(iVar5 + 0x20) + 4) + 0x18 + iVar11);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
      local_14 = local_14 + 1;
      param_2 = iVar12 + 0x16;
      iVar11 = iVar11 + 0x28;
    } while (local_14 < *puVar6);
  }
LAB_0099b42f:
  if (local_10 != (ushort *)0x0) {
    FUN_005430c2(local_10);
  }
  return local_8;
}

