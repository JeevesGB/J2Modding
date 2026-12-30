// FUN_0083676f at 0083676f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x008367d3) */

int __thiscall FUN_0083676f(uint param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *param_2 = 0;
  local_18 = 1;
  iVar2 = FUN_00765e7c(param_3);
  if ((param_1 & 0x100) == 0) {
    local_c = iVar2 + 1;
  }
  else {
    local_c = 0;
  }
  if ((param_1 & 0x200) == 0) {
    local_10 = iVar2 + 1;
  }
  else {
    local_10 = 0;
  }
  local_14 = 0;
  iVar3 = 1;
  if (iVar2 != 1) {
    iVar3 = iVar2 + -2;
    local_8 = iVar3;
    if (-1 < iVar3) {
      do {
        iVar4 = FUN_00765e8b(param_3,local_8);
        FUN_0076cd20(iVar4,0xffffffff,0xffffffff);
        iVar5 = FUN_00768aec(iVar4);
        if (iVar5 == 0) goto LAB_008369d1;
        if ((*(uint *)(iVar4 + 0x28) & 0x400) == 0) {
          if ((local_18 == 1) && (*(int *)(iVar5 + 4) == 0)) {
            local_18 = 2;
          }
        }
        else {
          local_18 = -1;
        }
        if ((((0 < local_c) && (local_c = local_c + -1, (*(uint *)(iVar4 + 0x28) & 0x20) == 0)) &&
            (iVar4 = *(int *)(iVar5 + 0x10), iVar4 != -1)) && (iVar4 < local_c)) {
          local_c = iVar4;
        }
        local_8 = local_8 + -1;
      } while (-1 < local_8);
      if (local_18 != 1) {
        if (local_18 != 2) {
          return local_18;
        }
        if (local_c != 0) {
          return 2;
        }
        return 6;
      }
    }
    piVar6 = (int *)FUN_007635ad(0x18,s___crypto_x509v3_pcy_tree_c_00c9dc30,0x97);
    if (piVar6 != (int *)0x0) {
      piVar6[5] = 0;
      puVar7 = (undefined4 *)FUN_007635ad(iVar2 << 4,s___crypto_x509v3_pcy_tree_c_00c9dc30,0x9d);
      *piVar6 = (int)puVar7;
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      for (uVar10 = (uint)(iVar2 << 4) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      piVar1 = (int *)*piVar6;
      piVar6[1] = iVar2;
      uVar8 = FUN_0076bf50(0x2ea,0);
      iVar2 = FUN_007713de(0,uVar8);
      if ((iVar2 != 0) && (iVar2 = FUN_00837002(piVar1,iVar2,0,piVar6), iVar2 != 0)) {
        for (; -1 < iVar3; iVar3 = iVar3 + -1) {
          iVar2 = FUN_00765e8b(param_3,iVar3);
          piVar9 = (int *)FUN_00768aec(iVar2);
          FUN_00766393(iVar2 + 0x10,1,3,s___crypto_x509v3_pcy_tree_c_00c9dc30,0xbc);
          piVar1[4] = iVar2;
          if (*piVar9 == 0) {
            *(byte *)((int)piVar1 + 0x1d) = *(byte *)((int)piVar1 + 0x1d) | 2;
          }
          if (local_10 == 0) {
            if ((*(int *)(iVar2 + 0x28) == 0) || (iVar3 == 0)) {
              *(byte *)((int)piVar1 + 0x1d) = *(byte *)((int)piVar1 + 0x1d) | 2;
            }
          }
          else {
            iVar2 = piVar9[3];
            local_10 = local_10 + -1;
            if ((0 < iVar2) && (iVar2 < local_10)) {
              local_10 = iVar2;
            }
          }
          if (local_14 == 0) {
            *(byte *)((int)piVar1 + 0x1d) = *(byte *)((int)piVar1 + 0x1d) | 4;
          }
          else {
            iVar2 = piVar9[5];
            local_14 = local_14 + -1;
            if ((0 < iVar2) && (iVar2 < local_14)) {
              local_14 = iVar2;
            }
          }
          piVar1 = piVar1 + 4;
        }
        *param_2 = piVar6;
        return (uint)(local_c == 0) * 4 + 1;
      }
      FUN_008366df(piVar6);
    }
LAB_008369d1:
    iVar3 = 0;
  }
  return iVar3;
}

