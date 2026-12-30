// FUN_00916f1c at 00916f1c

undefined4 __thiscall FUN_00916f1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  FUN_00953124(*(int *)(param_1 + 8),&local_48,local_4c);
  iVar6 = *(int *)(param_1 + 0x54) >> 1;
  local_48 = iVar6;
  do {
    local_2c = FUN_00911433(&DAT_00452a94);
    if (local_2c == 0) break;
  } while ((*(byte *)(local_2c + 4) & 0x80) == 0);
  local_30 = 0;
  local_18 = 0;
  local_24 = 0;
  local_8 = 0;
  if (local_2c == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  else {
    FUN_009114ba(&local_30,&local_18,&local_24,&local_8,1);
    local_18 = local_18 - *(int *)(param_1 + 0x14);
    local_8 = local_8 - *(int *)(param_1 + 0x14);
    if ((*(int *)(param_1 + 0x5c) < local_30) || (local_24 < *(int *)(param_1 + 0x5c))) {
      *(int *)(param_1 + 0x5c) = local_24 + local_30 >> 1;
    }
    if ((local_18 <= *(int *)(param_1 + 0x60)) && (*(int *)(param_1 + 0x60) <= local_8))
    goto LAB_00916fef;
    iVar1 = local_8 + local_18 >> 1;
  }
  *(int *)(param_1 + 0x60) = iVar1;
LAB_00916fef:
  local_34 = FUN_00911433(&DAT_00452a94);
  local_20 = 0;
  local_38 = 0;
  local_3c = 0;
  local_28 = 0;
  local_40 = 0;
  if (local_34 != 0) {
    do {
      if ((local_34 != local_2c) && (iVar1 = FUN_009167e3(), iVar1 != 0)) {
        local_1c = 0;
        local_c = 0;
        local_14 = 0;
        local_10 = 0;
        FUN_009114ba(&local_1c,&local_c,&local_14,&local_10,1);
        local_10 = local_10 - *(int *)(param_1 + 0x14);
        iVar1 = local_c - *(int *)(param_1 + 0x14);
        local_c = iVar1;
        iVar2 = FUN_0055efa6();
        if ((iVar6 + iVar1 < iVar2) && (local_10 != local_48 && -1 < local_10 - local_48)) {
          if ((local_2c == 0) && (local_20 == 0)) {
LAB_009172b7:
            local_20 = local_34;
            local_38 = local_1c;
            local_28 = local_14;
            local_40 = local_10;
            local_3c = iVar1;
          }
          else if (param_2 == 1) {
            if (((local_1c < local_30) && (iVar1 < local_8)) && (local_18 < local_10)) {
              if (local_20 != 0) {
                iVar1 = local_30 - local_38;
                iVar6 = local_30 - local_1c;
LAB_00917266:
                uVar3 = (local_40 + local_3c >> 1) - *(int *)(param_1 + 0x60);
                uVar5 = (int)uVar3 >> 0x1f;
                iVar4 = (uVar3 ^ uVar5) - uVar5;
                uVar3 = (local_10 + local_c >> 1) - *(int *)(param_1 + 0x60);
                uVar5 = (int)uVar3 >> 0x1f;
                iVar2 = (uVar3 ^ uVar5) - uVar5;
                iVar1 = iVar4 * iVar4 + iVar1 * iVar1;
                iVar6 = iVar2 * iVar2 + iVar6 * iVar6;
                bVar8 = SBORROW4(iVar6,iVar1);
                bVar7 = iVar6 - iVar1 < 0;
                goto LAB_009172a8;
              }
              goto LAB_009172b7;
            }
          }
          else if (param_2 == 2) {
            if (((local_24 < local_14) && (iVar1 < local_8)) && (local_18 < local_10)) {
              if (local_20 != 0) {
                iVar1 = local_28 - local_24;
                iVar6 = local_14 - local_24;
                goto LAB_00917266;
              }
              goto LAB_009172b7;
            }
          }
          else if (param_2 == 3) {
            if ((local_c <= local_18) &&
               ((local_10 < local_8 ||
                (((local_c < local_18 && (local_1c < local_24)) && (local_30 < local_14)))))) {
              iVar1 = local_c;
              if (local_20 != 0) {
                local_44 = *(int *)(param_1 + 0x5c);
                if (local_44 < local_38) {
                  iVar6 = local_38 - local_44;
                }
                else if (local_28 < local_44) {
                  iVar6 = local_44 - local_28;
                }
                else {
                  iVar6 = 0;
                }
                iVar1 = (local_18 - local_3c) * 0x10;
                if (local_44 < local_1c) {
                  local_44 = local_1c - local_44;
                }
                else if (local_14 < local_44) {
                  local_44 = local_44 - local_14;
                }
                else {
                  local_44 = 0;
                }
                iVar2 = (local_18 - local_c) * 0x10;
                iVar1 = iVar1 * iVar1 + iVar6 * iVar6;
                iVar6 = iVar2 * iVar2 + local_44 * local_44;
                bVar8 = SBORROW4(iVar6,iVar1);
                bVar7 = iVar6 - iVar1 < 0;
LAB_009172a8:
                iVar1 = local_c;
                if (bVar8 == bVar7) goto LAB_009172d1;
              }
              goto LAB_009172b7;
            }
          }
          else if (((param_2 == 4) && (local_8 <= local_10)) &&
                  ((local_18 < iVar1 ||
                   (((local_8 < local_10 && (local_1c < local_24)) && (local_30 < local_14)))))) {
            if (local_20 != 0) {
              local_44 = *(int *)(param_1 + 0x5c);
              if (local_44 < local_38) {
                iVar6 = local_38 - local_44;
              }
              else if (local_28 < local_44) {
                iVar6 = local_44 - local_28;
              }
              else {
                iVar6 = 0;
              }
              iVar1 = (local_40 - local_8) * 0x10;
              if (local_44 < local_1c) {
                local_44 = local_1c - local_44;
              }
              else if (local_14 < local_44) {
                local_44 = local_44 - local_14;
              }
              else {
                local_44 = 0;
              }
              iVar2 = (local_10 - local_8) * 0x10;
              iVar6 = iVar1 * iVar1 + iVar6 * iVar6;
              iVar1 = iVar2 * iVar2 + local_44 * local_44;
              bVar8 = SBORROW4(iVar1,iVar6);
              bVar7 = iVar1 - iVar6 < 0;
              goto LAB_009172a8;
            }
            goto LAB_009172b7;
          }
        }
      }
LAB_009172d1:
      local_34 = FUN_00911433(&DAT_00452a94);
      iVar6 = local_48;
    } while (local_34 != 0);
    if (local_20 != 0) {
      if (local_2c != 0) {
        FUN_0091163f(0,0);
      }
      FUN_0091163f(1,0);
      return 1;
    }
  }
  return 0;
}

