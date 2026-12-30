// FUN_0058dee0 at 0058dee0

bool __thiscall FUN_0058dee0(void *this,int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  DWORD DVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  iVar4 = param_1;
  if (*(int *)(param_1 + 8) != -1) {
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x108) =
         *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x104);
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x118) =
         *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x114);
    if (this != (void *)0x0) {
      puVar10 = (undefined4 *)(param_3 + 8);
      param_1 = (int)this;
      do {
        iVar5 = puVar10[1];
        if (iVar5 == 0) {
LAB_0058dfc8:
          FUN_00592c80();
        }
        else if (iVar5 == 1) {
          if (puVar10[-2] == 0) goto LAB_0058dfc8;
        }
        else if (iVar5 == 3) {
          uVar11 = puVar10[2];
          iVar5 = *(int *)(iVar4 + 0x16c);
          uVar12 = *puVar10;
          iVar2 = *(int *)(iVar5 + 0x11c);
          if (*(int *)(iVar5 + 0x118) == *(int *)(iVar5 + 0x114) + iVar2 * 8) {
            uVar8 = ((uint)(iVar2 * 3) >> 1) + 1;
            if (iVar2 == 0) {
              uVar8 = 1;
            }
            FUN_005a6ee0(uVar8);
          }
          puVar3 = *(undefined4 **)(iVar5 + 0x118);
          *(undefined4 **)(iVar5 + 0x118) = puVar3 + 2;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uVar12;
            puVar3[1] = uVar11;
          }
        }
        puVar10 = puVar10 + 6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    iVar5 = *(int *)(*(int *)(iVar4 + 8) * 0x50 + DAT_007adba4 + 0x44);
    iVar9 = iVar5;
    iVar2 = *(int *)(iVar5 + 4);
    while (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x10) < 0xfffffffd) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar9 = iVar2;
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    if ((iVar9 == iVar5) || (0xfffffffd < *(uint *)(iVar9 + 0x10))) {
      iVar9 = iVar5;
    }
    if ((iVar9 == iVar5) || (*(int *)(iVar9 + 0x14) != 1)) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    iVar5 = *(int *)(iVar4 + 0x16c);
    iVar2 = *(int *)(iVar5 + 0x11c);
    if (*(int *)(iVar5 + 0x118) == *(int *)(iVar5 + 0x114) + iVar2 * 8) {
      uVar8 = ((uint)(iVar2 * 3) >> 1) + 1;
      if (iVar2 == 0) {
        uVar8 = 1;
      }
      FUN_005a6ee0(uVar8);
    }
    puVar10 = *(undefined4 **)(iVar5 + 0x118);
    *(undefined4 **)(iVar5 + 0x118) = puVar10 + 2;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x800a;
      puVar10[1] = uVar11;
    }
    iVar5 = *(int *)(*(int *)(iVar4 + 8) * 0x50 + DAT_007adba4 + 0x44);
    iVar9 = iVar5;
    iVar2 = *(int *)(iVar5 + 4);
    while (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x10) < 0xfffffffe) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar9 = iVar2;
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    if ((iVar9 == iVar5) || (*(int *)(iVar9 + 0x10) == -1)) {
      iVar9 = iVar5;
    }
    if (iVar9 == iVar5) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined4 *)(iVar9 + 0x14);
    }
    iVar5 = *(int *)(iVar4 + 0x16c);
    iVar2 = *(int *)(iVar5 + 0x11c);
    if (*(int *)(iVar5 + 0x118) == *(int *)(iVar5 + 0x114) + iVar2 * 8) {
      uVar8 = ((uint)(iVar2 * 3) >> 1) + 1;
      if (iVar2 == 0) {
        uVar8 = 1;
      }
      FUN_005a6ee0(uVar8);
    }
    puVar10 = *(undefined4 **)(iVar5 + 0x118);
    uVar12 = 0;
    *(undefined4 **)(iVar5 + 0x118) = puVar10 + 2;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0x800b;
      puVar10[1] = uVar11;
    }
    if (*(int *)(*(int *)(iVar4 + 8) * 0x50 + DAT_007adba4) == 0) {
      iVar5 = *(int *)(iVar4 + 0x20);
      *(undefined4 *)(iVar4 + 0x144) = 3;
      if ((((iVar5 != 1) && (iVar5 != 2)) && (iVar5 != 4)) &&
         ((*(int *)(iVar4 + 0x30) == 0 && (*(int *)(iVar4 + 0x38) == 0)))) {
        *(undefined4 *)(iVar4 + 0x40) = 0;
        *(undefined4 *)(*(int *)(iVar4 + 0x16c) + 300) = 0;
        *(undefined4 *)(iVar4 + 0x15c) = *(undefined4 *)(iVar4 + 0x158);
        FUN_00586b20((int *)(iVar4 + 0x148));
        iVar5 = Ordinal_5321(param_2,0,*(undefined4 *)(iVar4 + 0x144),0,0,0,0,
                             *(int *)(iVar4 + 0x16c) + 0x124,0,0);
        if ((iVar5 == 0x7a) && (*(int *)(*(int *)(iVar4 + 0x16c) + 0x124) != 0)) {
          iVar5 = *(int *)(*(int *)(iVar4 + 0x16c) + 0x128);
          if (iVar5 != 0) {
            FUN_0056e3b0(iVar5);
          }
          uVar11 = *(undefined4 *)(*(int *)(iVar4 + 0x16c) + 0x124);
          piVar6 = FUN_00571db0();
          uVar11 = FUN_0056e300(uVar11,8,0,0,piVar6);
          *(undefined4 *)(*(int *)(iVar4 + 0x16c) + 0x128) = uVar11;
          iVar5 = *(int *)(iVar4 + 0x16c);
          if (*(int *)(iVar5 + 0x128) != 0) {
            *(undefined8 *)(iVar5 + 0x20) = 0;
            *(undefined8 *)(iVar5 + 0x28) = 0;
            *(undefined8 *)(iVar5 + 0x30) = 0;
            *(undefined4 *)(iVar5 + 0x38) = 0;
            iVar5 = *(int *)(iVar4 + 0x16c);
            if ((*(int *)(iVar5 + 0x118) - *(int *)(iVar5 + 0x114) & 0xfffffff8U) == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = *(undefined4 *)(iVar5 + 0x114);
            }
            iVar9 = *(int *)(iVar5 + 0x108) - *(int *)(iVar5 + 0x104);
            iVar2 = iVar9 >> 0x1f;
            if (iVar9 / 0x18 + iVar2 != iVar2) {
              uVar12 = *(undefined4 *)(iVar5 + 0x104);
            }
            iVar5 = Ordinal_5321(param_2,0,*(undefined4 *)(iVar4 + 0x144),
                                 (*(int *)(iVar5 + 0x108) - *(int *)(iVar5 + 0x104)) / 0x18,
                                 *(int *)(iVar5 + 0x118) - *(int *)(iVar5 + 0x114) >> 3,uVar12,
                                 uVar11,iVar5 + 0x124,*(undefined4 *)(iVar5 + 0x128),iVar5 + 0x20);
            if ((iVar5 == 0x3e5) || (iVar5 == 0)) {
              iVar5 = *(int *)(iVar4 + 0x16c);
              *(undefined4 *)(iVar4 + 0x20) = 1;
              DVar7 = GetTickCount();
              *(DWORD *)(iVar5 + 0xd0) = DVar7;
              puVar1 = (uint *)(iVar5 + 0xd0);
              uVar8 = *puVar1;
              *puVar1 = *puVar1 + *(uint *)(iVar5 + 200);
              *(undefined4 *)(iVar5 + 0xd4) = 0;
              *(int *)(iVar5 + 0xd4) =
                   *(int *)(iVar5 + 0xd4) + *(int *)(iVar5 + 0xcc) +
                   (uint)CARRY4(uVar8,*(uint *)(iVar5 + 200));
            }
            else {
              uVar11 = FUN_0058b640();
              *(undefined4 *)(iVar4 + 0x40) = uVar11;
            }
            *(undefined4 *)(*(int *)(iVar4 + 0x16c) + 0xc0) = 1;
            *(undefined4 *)(iVar4 + 0x168) = 0;
            return *(int *)(iVar4 + 0x40) == 0;
          }
        }
        else {
          FUN_004320d2();
        }
      }
    }
  }
  return false;
}

