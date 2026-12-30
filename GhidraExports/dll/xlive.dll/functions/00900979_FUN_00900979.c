// FUN_00900979 at 00900979

void __thiscall
FUN_00900979(int param_1,undefined4 param_2,int param_3,undefined4 param_4,short *param_5,
            uint param_6)

{
  byte *pbVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int local_38;
  int local_34;
  uint local_30;
  byte *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_14 = param_1;
  FUN_008ff11f(&local_38);
  if (*param_5 == 0x5806) {
    if ((ushort)param_5[1] < 0x4e) {
      return;
    }
    if (param_6 < 0x4e) {
      return;
    }
    local_1c = 0;
  }
  else {
    if ((ushort)param_5[1] < 0x56) {
      return;
    }
    if (param_6 < 0x56) {
      return;
    }
    local_1c = 1;
  }
  pbVar1 = (byte *)(param_5 + 9);
  local_2c = pbVar1;
  iVar4 = FUN_008f609d(pbVar1);
  if (local_1c != iVar4) {
    return;
  }
  if (((*pbVar1 & 0xe0) == 0x80) && (*(int *)(param_1 + 0x44c) == 0)) {
    return;
  }
  local_18 = 0;
  local_20 = FUN_008f59c8(pbVar1,&local_18);
  local_24 = (uint)(ushort)param_5[7];
  if (local_20 == 0) {
    return;
  }
  if ((*(byte *)((int)param_5 + 0x11) & 0x20) != 0) {
    return;
  }
  bVar6 = *pbVar1 & 0xe0;
  if ((bVar6 == 0) || (bVar6 == 0x40)) {
    if (bVar6 == 0x40) {
      iVar4 = FUN_008f748a(param_2,local_18);
    }
    else {
      iVar4 = FUN_008f743a(param_2);
    }
    if (iVar4 == 0) {
      return;
    }
  }
  iVar4 = *(int *)(local_20 + 0xf0);
  if (iVar4 == 0) {
    return;
  }
  local_8 = *(int *)(iVar4 + 0x58);
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  iVar5 = local_18 * 0x80 + 0xa0 + param_1;
  local_28 = *(int *)(param_1 + 0x48) + (uint)*(byte *)(iVar5 + 0x6f) * -5;
  piVar7 = (int *)(iVar4 + 0x60);
  if ((*(byte *)((int)param_5 + 0x11) & 1) != 0) {
    if (local_8 == 0) {
      return;
    }
    do {
      if ((*(byte *)(param_5 + 8) <= *(byte *)((int)piVar7 + 0x2a)) &&
         ((short)piVar7[10] == (short)local_24)) {
        iVar5 = 2;
        bVar10 = true;
        piVar8 = piVar7 + 8;
        piVar9 = (int *)(param_5 + 3);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar10 = *piVar8 == *piVar9;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        } while (bVar10);
        if (bVar10) {
          iVar5 = FUN_008ff766(param_5,local_20,piVar7,local_1c,param_3,param_4);
          if (iVar5 == 0) {
            return;
          }
          if (*(char *)((int)piVar7 + 0x2a) != (char)param_5[8]) {
            return;
          }
          if (*(char *)((int)piVar7 + 0x2b) != '\x02') {
            return;
          }
          if ((uint)piVar7[2] < local_28) {
            return;
          }
          piVar7[6] = local_38;
          piVar7[7] = local_34;
          *(undefined1 *)((int)piVar7 + 0x2b) = 3;
          *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
          goto LAB_00900d09;
        }
      }
      local_8 = local_8 + -1;
      piVar7 = piVar7 + 0x10;
      if (local_8 == 0) {
        return;
      }
    } while( true );
  }
  local_30 = *(int *)(param_1 + 0x48) +
             (uint)*(byte *)(iVar5 + 0x6d) * (uint)*(byte *)(iVar5 + 0x6c) * -5;
  if (local_8 != 0) {
    do {
      if ((*(char *)((int)piVar7 + 0x2b) == '\x01') && ((uint)piVar7[2] < local_28)) {
        *(undefined1 *)((int)piVar7 + 0x2b) = 0;
      }
      bVar6 = *(byte *)((int)piVar7 + 0x2b);
      bVar10 = false;
      if (bVar6 == 2) {
        if ((uint)piVar7[2] < local_28) {
          *(undefined1 *)((int)piVar7 + 0x2b) = 0;
        }
        bVar6 = *(byte *)((int)piVar7 + 0x2b);
        bVar10 = bVar6 == 2;
      }
      if ((1 < bVar6 && !bVar10) && ((uint)piVar7[2] < local_30)) {
        iVar5 = *piVar7;
        piVar8 = (int *)piVar7[1];
        *piVar8 = iVar5;
        *(int **)(iVar5 + 4) = piVar8;
        *piVar7 = 0;
        *(undefined1 *)((int)piVar7 + 0x2b) = 0;
      }
      if ((*(char *)((int)piVar7 + 0x2b) == '\0') &&
         ((local_10 == (int *)0x0 || ((uint)piVar7[2] < (uint)local_10[2])))) {
        local_10 = piVar7;
      }
      if ((short)piVar7[10] == (short)local_24) {
        iVar5 = 2;
        bVar10 = true;
        piVar8 = piVar7 + 8;
        piVar9 = (int *)(param_5 + 3);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar10 = *piVar8 == *piVar9;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        } while (bVar10);
        if (bVar10) {
          if (*(byte *)(param_5 + 8) <= *(byte *)((int)piVar7 + 0x2a)) {
            return;
          }
          iVar5 = FUN_008ff766(param_5,local_20,piVar7,local_1c,param_3,param_4);
          if (iVar5 == 0) {
            return;
          }
          if (*(char *)((int)piVar7 + 0x2b) == '\x02') {
            *(bool *)((int)piVar7 + 0x2b) = (**(byte **)(iVar4 + 4) & 0xe0) == 0x80;
          }
          cVar2 = *(char *)((int)piVar7 + 0x2b);
          if (cVar2 == '\0') {
            bVar10 = local_c == (int *)0x0;
LAB_00900c4c:
            if (!bVar10) goto LAB_00900c83;
          }
          else if (cVar2 == '\x01') {
            if (local_c != (int *)0x0) {
              bVar10 = *(char *)((int)local_c + 0x2b) == '\0';
              goto LAB_00900c4c;
            }
          }
          else if (cVar2 != '\x04') {
            if ((local_10 == (int *)0x0) ||
               ((*(char *)((int)local_10 + 0x2b) == '\x03' && ((uint)piVar7[2] < (uint)local_10[2]))
               )) {
              local_10 = piVar7;
            }
            goto LAB_00900c83;
          }
          local_c = piVar7;
        }
      }
LAB_00900c83:
      local_8 = local_8 + -1;
      piVar7 = piVar7 + 0x10;
    } while (local_8 != 0);
    local_8 = 0;
    piVar7 = local_c;
    if (local_c != (int *)0x0) goto LAB_00900b70;
  }
  piVar7 = local_10;
LAB_00900b70:
  if (piVar7 == (int *)0x0) {
    *(int *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + 1;
  }
  else {
    if ((*local_2c & 0xe0) == 0x80) {
      if (*(char *)((int)piVar7 + 0x2b) == '\0') {
        return;
      }
    }
    else {
      piVar7[8] = *(int *)(param_5 + 3);
      piVar7[9] = *(int *)(param_5 + 5);
      *(short *)(piVar7 + 10) = (short)local_24;
    }
    piVar7[2] = *(int *)(local_14 + 0x48);
    *(char *)((int)piVar7 + 0x2a) = (char)param_5[8];
    if ((*(byte *)((int)param_5 + 0x11) & 2) == 0) {
      *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
      if (2 < *(byte *)((int)piVar7 + 0x2b)) {
        iVar4 = *piVar7;
        piVar8 = (int *)piVar7[1];
        *piVar8 = iVar4;
        *(int **)(iVar4 + 4) = piVar8;
        *piVar7 = 0;
      }
      *(undefined1 *)((int)piVar7 + 0x2b) = 2;
      piVar7[4] = local_38;
      piVar7[5] = local_34;
      FUN_008f61d9(local_18,param_2);
    }
    else {
      *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
      if (*(char *)((int)piVar7 + 0x2b) != '\x04') {
        if (*(char *)((int)piVar7 + 0x2b) == '\x03') {
          iVar5 = *piVar7;
          piVar8 = (int *)piVar7[1];
          *piVar8 = iVar5;
          *(int **)(iVar5 + 4) = piVar8;
          *piVar7 = 0;
        }
        *(undefined1 *)((int)piVar7 + 0x2b) = 4;
LAB_00900d09:
        piVar7[0xb] = param_3;
        *(undefined2 *)(piVar7 + 0xc) = (undefined2)param_4;
        if ((*local_2c & 0xe0) != 0x80) {
          iVar5 = FUN_008fdd19();
          *(undefined4 *)((int)piVar7 + 0x32) = *(undefined4 *)(iVar5 + 6);
          *(undefined2 *)((int)piVar7 + 0x36) = *(undefined2 *)(iVar5 + 10);
        }
        puVar3 = *(undefined4 **)(iVar4 + 0x18);
        piVar7[1] = (int)puVar3;
        *piVar7 = iVar4 + 0x14;
        *puVar3 = piVar7;
        *(int **)(iVar4 + 0x18) = piVar7;
        FUN_008f61d9(local_18,param_2);
        FUN_009006bb(iVar4);
      }
    }
  }
  return;
}

