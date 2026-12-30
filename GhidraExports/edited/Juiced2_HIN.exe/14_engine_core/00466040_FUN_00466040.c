// FUN_00466040 at 00466040

void FUN_00466040(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int unaff_ESI;
  uint uVar7;
  undefined4 uVar8;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  
  iVar6 = DAT_007a0988;
  if (*(int *)(unaff_ESI + 0x10) == -1) {
    if (param_1 != 0) {
      if ((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0) &&
         (*(int *)(DAT_007a08e8 + 0x3ac) == 0)) {
        uVar8 = 0x3f400000;
      }
      else {
        uVar8 = 0x3f000000;
      }
      *(undefined4 *)(unaff_ESI + 0x18) = uVar8;
      uVar7 = 0;
      piVar4 = (int *)(iVar6 + 0x104);
      do {
        if (*piVar4 == 0) break;
        uVar7 = uVar7 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar7 < 5);
      if (uVar7 < 5) {
        *(undefined4 *)(iVar6 + 0x104 + uVar7 * 4) = 1;
        *(uint *)(unaff_ESI + 0x10) = uVar7;
        iVar2 = *(int *)(iVar6 + uVar7 * 4);
        *(int *)(unaff_ESI + 0x150) = iVar2;
        if (iVar2 != 0) {
          FUN_005b6eb0(*(int *)(unaff_ESI + 8) + 0x14,1);
          iVar6 = DAT_007a0988;
        }
        iVar2 = *(int *)(iVar6 + 0x14 + uVar7 * 4);
        *(int *)(unaff_ESI + 0x154) = iVar2;
        if (iVar2 != 0) {
          FUN_005b6eb0(*(int *)(unaff_ESI + 8) + 0x14,1);
          iVar6 = DAT_007a0988;
        }
        iVar6 = *(int *)(iVar6 + 0x28 + uVar7 * 4);
        *(int *)(unaff_ESI + 0x158) = iVar6;
        if (iVar6 != 0) {
          FUN_005b6eb0(*(int *)(unaff_ESI + 8) + 0x14,1);
          FUN_00432af1(*(int *)(unaff_ESI + 0x158));
        }
        FUN_0042b278(local_18);
        if (local_14 != 0) {
          iVar6 = *(int *)(DAT_007a0988 + 0xdc + uVar7 * 4);
          if (iVar6 != 0) {
            *(int *)(unaff_ESI + 0xa4) = iVar6;
            FUN_005b6eb0(*(int *)(*(int *)(unaff_ESI + 8) + 0x214) + 0x18,1);
            FUN_0049cb53(*(int *)(unaff_ESI + 0xa4));
          }
          iVar6 = *(int *)(DAT_007a0988 + 0xf0 + uVar7 * 4);
          if (iVar6 != 0) {
            *(int *)(unaff_ESI + 0xa8) = iVar6;
            iVar6 = *(int *)(local_14 + 300);
            local_c = iVar6;
            if (iVar6 != 0) {
              FUN_0056f0c0();
              puVar5 = FUN_006b94b0(*(uint **)(iVar6 + 0x10),"TWIN");
              if (puVar5 != (uint *)0x0) {
                FUN_005b6eb0(*(int *)(*(int *)(unaff_ESI + 8) + 0x214) + 0x18,1);
                FUN_0049cb53(*(int *)(unaff_ESI + 0xa8));
              }
            }
            FUN_0042a1e1((int)local_10);
          }
        }
        piVar4 = (int *)(unaff_ESI + 0xcc);
        iVar6 = uVar7 * 4 + 0x8c;
        local_c = 4;
        do {
          iVar2 = *(int *)(iVar6 + -0x50 + DAT_007a0988);
          if (iVar2 != 0) {
            piVar4[-4] = iVar2;
            FUN_005b6eb0(*(int *)(*(int *)(unaff_ESI + 8) + 0x214) + 0x18,1);
          }
          if (*(int *)(iVar6 + DAT_007a0988) != 0) {
            *piVar4 = *(int *)(iVar6 + DAT_007a0988);
            FUN_005b6eb0(*(int *)(*(int *)(unaff_ESI + 8) + 0x214) + 0x18,1);
          }
          iVar6 = iVar6 + 0x14;
          piVar1 = (int *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x214) + (0xdc - unaff_ESI) +
                          (int)piVar4);
          piVar4 = piVar4 + 1;
          local_c = local_c + -1;
          *(undefined4 *)(*piVar1 + 0x210) = 1;
        } while (local_c != 0);
        FUN_0042a282((int)local_18);
      }
    }
  }
  else if (param_1 == 0) {
    *(undefined4 *)(unaff_ESI + 0x150) = 0;
    *(undefined4 *)(unaff_ESI + 0x154) = 0;
    *(undefined4 *)(unaff_ESI + 0x158) = 0;
    if (*(int *)(unaff_ESI + 0xa4) != 0) {
      FUN_0049cb53(*(int *)(unaff_ESI + 0xa4));
      local_14 = 0;
      FUN_005b6eb0((int)local_18,0);
      FUN_0042a282((int)local_18);
    }
    if (*(int *)(unaff_ESI + 0xa8) != 0) {
      FUN_0049cb53(*(int *)(unaff_ESI + 0xa8));
      local_14 = 0;
      FUN_005b6eb0((int)local_18,0);
      FUN_0042a282((int)local_18);
    }
    *(undefined4 *)(unaff_ESI + 0xa4) = 0;
    *(undefined4 *)(unaff_ESI + 0xa8) = 0;
    puVar3 = (undefined4 *)(unaff_ESI + 0xcc);
    iVar6 = 4;
    do {
      puVar3[-4] = 0;
      *puVar3 = 0;
      piVar4 = (int *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x214) + (0xdc - unaff_ESI) + (int)puVar3)
      ;
      puVar3 = puVar3 + 1;
      iVar6 = iVar6 + -1;
      *(undefined4 *)(*piVar4 + 0x210) = 1;
    } while (iVar6 != 0);
    if (DAT_007a0988 != 0) {
      *(undefined4 *)(DAT_007a0988 + 0x104 + *(int *)(unaff_ESI + 0x10) * 4) = 0;
    }
    *(undefined4 *)(unaff_ESI + 0x10) = 0xffffffff;
  }
  return;
}

