// FUN_00906887 at 00906887

void FUN_00906887(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                 int param_6,int param_7,uint *param_8)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  bool bVar14;
  undefined1 local_11c [140];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint *local_10;
  int local_c;
  int local_8;
  
  if (((byte)param_5[2] & 0xf0) < 0x50) {
    return;
  }
  local_c = ((byte)((byte)param_5[2] >> 2) & 0x3c) - 0x14;
  puVar5 = (undefined1 *)
           FUN_008f4a95(param_4,*(undefined4 *)(param_2 + 0xc),param_3,1,
                        *(byte *)((int)param_5 + 9) & 2);
  if (puVar5 == (undefined1 *)0x0) goto LAB_00906b62;
  if (((byte)*(uint *)(param_1 + 8) & 7) < 4) {
    if (((*(uint *)(param_1 + 8) & 0x4000000) == 0) &&
       ((*(uint *)(puVar5 + 0x28) & 0x20000000) == 0)) {
      return;
    }
  }
  else if ((*(uint *)(puVar5 + 0x28) & 0x20000000) != 0) {
    return;
  }
  if (param_8[4] != 0) {
    piVar8 = (int *)param_8[3];
    piVar1 = piVar8 + param_8[4];
    if (piVar1 <= piVar8) {
      return;
    }
    do {
      if (*piVar8 == *(int *)(puVar5 + 0xc)) break;
      piVar8 = piVar8 + 1;
    } while (piVar8 < piVar1);
    if (piVar1 <= piVar8) {
      return;
    }
  }
  iVar6 = *(int *)(puVar5 + 0x80);
  if (iVar6 == 0) {
    uVar11 = *(uint *)(puVar5 + 0x5c);
    if ((uVar11 & 1) != 0) {
      *param_8 = *param_8 | 1;
    }
    if ((puVar5[0x5c] & 2) != 0) {
      *param_8 = *param_8 | 2;
    }
    puVar9 = *(uint **)(puVar5 + 0x60);
    puVar13 = *(uint **)(puVar5 + 100);
  }
  else {
    uVar11 = *(uint *)(iVar6 + 0x5c);
    if ((uVar11 & 1) != 0) {
      *param_8 = *param_8 | 1;
    }
    if ((*(byte *)(iVar6 + 0x5c) & 2) != 0) {
      *param_8 = *param_8 | 2;
    }
    puVar9 = *(uint **)(iVar6 + 0x60);
    puVar13 = *(uint **)(iVar6 + 100);
  }
  if ((*(uint *)(param_1 + 8) & 0x4000000) == 0) {
    if (((*param_8 & 1) != 0) && (param_8[1] != *(uint *)(puVar5 + 8))) {
      return;
    }
    if (((byte)*param_8 & 0x12) == 0x12) {
      return;
    }
    if (puVar13 != (uint *)0x0) {
      local_10 = (uint *)param_8[2];
      if (local_10 == (uint *)0x0) {
        return;
      }
      puVar13 = puVar9 + (int)puVar13 * 2;
      if (puVar13 <= puVar9) {
        return;
      }
      do {
        iVar6 = 2;
        bVar14 = true;
        puVar10 = puVar9;
        puVar12 = local_10;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar14 = *puVar10 == *puVar12;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        } while (bVar14);
      } while ((!bVar14) && (puVar9 = puVar9 + 2, puVar9 < puVar13));
      if (puVar13 <= puVar9) {
        return;
      }
    }
  }
  else if ((uVar11 >> 2 & 1) != 0) {
    return;
  }
  param_8 = puVar13;
  if (((*(uint *)(puVar5 + 0x28) & 0x100) != 0) &&
     (iVar6 = FUN_008f8fcc(*(undefined4 *)(puVar5 + 8),*(undefined4 *)(param_2 + 0xc),1), iVar6 != 0
     )) {
    return;
  }
  bVar2 = puVar5[0xa0];
  if ((bVar2 < 4) || ((*(byte *)((int)param_5 + 9) & 7) != 0)) {
    if (bVar2 == 0) goto LAB_00906b62;
    if (*(int *)(param_2 + 0x10) == -1) {
      return;
    }
    if (*(int *)(param_2 + 0xc) == -1) {
      return;
    }
    bVar3 = *(byte *)((int)param_5 + 9);
    if (bVar2 == 1) {
      if ((bVar3 & 4) != 0) {
        return;
      }
      if ((bVar3 & 0x10) != 0) goto LAB_00906b62;
      if ((bVar3 & 2) == 0) {
        return;
      }
      iVar6 = FUN_009067b9(puVar5,param_5,*(undefined4 *)(param_2 + 0xc),param_3,param_6 - local_c,
                           local_c);
    }
    else {
      if (bVar2 != 2) {
        uVar11 = *param_5;
        puVar13 = (uint *)(uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                          uVar11 << 0x18);
        iVar6 = FUN_0090441d(puVar5,puVar13,(int)puVar13 + param_7 + (bVar3 & 1) + (bVar3 >> 1 & 1),
                             &param_8,&local_10);
        if (iVar6 != 0) {
          if ((bVar3 & 4) != 0) goto LAB_00906c3b;
          if ((bVar3 & 2) == 0) {
            if ((bVar3 & 0x10) == 0) {
              return;
            }
            if (puVar5[0xa0] == '\x03') {
              uVar11 = param_5[1];
              uVar11 = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                       uVar11 << 0x18;
              if (((uVar11 == *(uint *)(puVar5 + 0xc0) ||
                    (int)(uVar11 - *(uint *)(puVar5 + 0xc0)) < 0) ||
                  (uVar11 != *(uint *)(puVar5 + 0xc4) &&
                   -1 < (int)(uVar11 - *(uint *)(puVar5 + 0xc4)))) ||
                 (iVar6 = FUN_009048e9(puVar5,param_5), iVar6 == 0)) goto LAB_00906b62;
            }
            puVar5 = (undefined1 *)FUN_009060c1(puVar5,param_5,param_6,param_7);
            if (puVar5 == (undefined1 *)0x0) {
              return;
            }
            if ((*(byte *)((int)param_5 + 9) & 1) != 0) {
              FUN_00904817(puVar5,(int)local_10 + -1);
            }
            goto LAB_00906a74;
          }
          if (puVar13 != param_8) {
            return;
          }
          FUN_00904ffd(puVar5,0x80072746);
          goto LAB_00906b62;
        }
        if ((bVar3 & 4) != 0) goto LAB_00906a74;
        goto LAB_00906a6a;
      }
      if ((bVar3 & 0x10) != 0) {
        uVar11 = param_5[1];
        uVar11 = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18
        ;
        if ((uVar11 == *(uint *)(puVar5 + 0xc0) || (int)(uVar11 - *(uint *)(puVar5 + 0xc0)) < 0) ||
           (uVar11 != *(uint *)(puVar5 + 0xc4) && -1 < (int)(uVar11 - *(uint *)(puVar5 + 0xc4))))
        goto LAB_00906b62;
      }
      if ((bVar3 & 4) != 0) {
        if ((bVar3 & 0x10) == 0) {
          return;
        }
LAB_00906c3b:
        FUN_008f61d9(*(undefined4 *)(puVar5 + 8),param_1);
        FUN_00904ffd(puVar5,0x80072746);
        return;
      }
      if ((bVar3 & 2) == 0) {
        return;
      }
      iVar6 = FUN_00905ae9(puVar5,param_5,param_6 - local_c,local_c);
    }
    if (iVar6 == 0) {
LAB_00906b62:
      bVar2 = *(byte *)((int)param_5 + 9);
      if ((bVar2 & 4) == 0) {
        local_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        if ((bVar2 & 0x10) == 0) {
          uVar11 = *param_5;
          iVar6 = (bVar2 & 1) +
                  (bVar2 >> 1 & 1) + param_7 +
                  (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                  uVar11 << 0x18);
          uVar11 = 0;
          param_6 = 0x10;
        }
        else {
          uVar11 = param_5[1];
          iVar6 = 0;
          uVar11 = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                   uVar11 << 0x18;
          param_6 = 0;
        }
        if (puVar5 == (undefined1 *)0x0) {
          bVar14 = ((byte)*(uint *)(param_1 + 8) & 7) < 4;
          if (bVar14) {
            uVar7 = 2;
            uVar4 = *(uint *)(param_1 + 8) & 0x4000000;
          }
          else {
            uVar7 = FUN_009044ee(*(undefined4 *)(param_2 + 0xc));
            uVar4 = uVar7;
          }
          if (uVar4 == 0) {
            return;
          }
          FUN_008f1bcc(local_8,uVar7,bVar14);
          puVar5 = local_11c;
        }
        FUN_008f61d9(*(undefined4 *)(puVar5 + 8),param_1);
        FUN_00905156(puVar5,*(undefined4 *)(param_2 + 0xc),param_4,param_3,uVar11,iVar6,param_6);
      }
      return;
    }
  }
  else {
    puVar5 = (undefined1 *)FUN_009060c1(puVar5,param_5,param_6,param_7);
    if (puVar5 == (undefined1 *)0x0) {
      return;
    }
    if ((*(byte *)((int)param_5 + 9) & 8) == 0) goto LAB_00906a74;
LAB_00906a6a:
    *(int *)(puVar5 + 0xac) = *(int *)(puVar5 + 0xac) + 0x20000;
  }
LAB_00906a74:
  FUN_008f61d9(*(undefined4 *)(puVar5 + 8),param_1);
  if (*(uint *)(puVar5 + 0xac) == 0) {
    return;
  }
  if ((*(uint *)(puVar5 + 0xac) < (uint)(*(int *)(puVar5 + 0xf0) * 2)) &&
     (*(int *)(puVar5 + 0xec) != 0)) {
    FUN_008fe5bc(puVar5 + 0x8c,*(undefined4 *)(local_8 + 0x48));
    return;
  }
  FUN_009051fd(puVar5);
  return;
}

