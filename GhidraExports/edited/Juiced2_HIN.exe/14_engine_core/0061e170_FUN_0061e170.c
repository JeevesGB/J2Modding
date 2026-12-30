// FUN_0061e170 at 0061e170

undefined4 __fastcall FUN_0061e170(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piStack_3c;
  int *local_38;
  int iStack_34;
  int iStack_30;
  uint local_2c;
  int aiStack_28 [2];
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  int *piStack_c;
  
  if ((*(int *)(param_1 + 0x3c) == 4) && (*(int *)(param_1 + 0x58) == *(int *)(param_1 + 0x28))) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_0056e3b0(*(int *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
    local_2c = 0;
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      FUN_005a0220();
    }
    FUN_005f8c70();
    pcVar2 = *(code **)(*(int *)(param_1 + -0x10) + 8);
    local_38 = (int *)(param_1 + -0x10);
    *(undefined4 *)(param_1 + 0x40) = 0;
    iVar5 = (*pcVar2)();
    if (iVar5 != 0) {
      if (*(int **)(param_1 + 0x48) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x48) + 4))(*(undefined4 *)(param_1 + 0x44));
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      LeaveCriticalSection(DAT_007b372c);
    }
    if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x60))();
      piStack_3c = (int *)0x0;
      FUN_005a6610();
      FUN_0059f710();
    }
    iVar5 = *(int *)(param_1 + 0x38);
    if ((*(char *)(iVar5 + 0x24) != '\0') && (0x40 < *(uint *)(iVar5 + 0x1c))) {
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) - *(uint *)(iVar5 + 0x1c);
      uVar6 = FUN_0056e410(*(undefined4 *)(iVar5 + 0x20));
      *(undefined4 *)(iVar5 + 0x18) = uVar6;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
    }
    FUN_0061d380();
    return 1;
  }
  uVar7 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x58);
  if (0x14 < uVar7) {
    uVar7 = 0x14;
  }
  local_38 = (int *)(param_1 + -0x10);
  (**(code **)(*(int *)(param_1 + -0x10) + 0x10))();
  piVar8 = (int *)(param_1 + -0x10);
  if (uVar7 != 0) {
    do {
      local_2c = uVar7;
      FUN_0061ed10(&uStack_1c,(int *)(param_1 + 0x5c),aiStack_28,&iStack_34);
      uVar7 = uStack_1c;
      if (((*(int *)(param_1 + 0x1c) == 0) || (*(uint *)(param_1 + 0x18) < uStack_1c)) ||
         (uStack_1c != uStack_18)) {
        FUN_00612330((uint *)&piStack_3c,uStack_1c,uStack_18,uStack_14,0,iStack_10,1,
                     (int *)(param_1 + 0x44),iStack_34);
        piVar8 = piStack_c;
        piVar9 = piStack_c;
        if (piStack_c != (int *)0x0) {
          InterlockedIncrement(piStack_c + 1);
        }
        FUN_0061f3e0(&iStack_30,(int *)&piStack_3c,(int *)(param_1 + 0x20),piVar9);
        FUN_005eb7f0((int *)(*(int *)(param_1 + 0x2c) + 0x10 + *(int *)(param_1 + 0x58) * 0x14));
        if (iStack_30 != 0) {
          piVar9 = (int *)(*(int *)(*(int *)(iStack_30 + 8) + 4) + 8 + iStack_30);
          uVar7 = InterlockedDecrement(piVar9 + 1);
          if ((uVar7 & 0x3fff) == 0) {
            if (0x4000 < (uVar7 & 0x7ffc000)) {
              (**(code **)(*piVar9 + 0xc))();
            }
            FUN_0056f130();
          }
          iStack_30 = 0;
        }
        piVar9 = piStack_3c;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x58) * 0x14);
        *puVar1 = 0x3f800000;
        puVar1[1] = 0x3f800000;
        puVar1[2] = 0;
        puVar1[3] = 0;
        if (piStack_3c != (int *)0x0) {
          uVar7 = InterlockedDecrement(piStack_3c + 1);
          if ((uVar7 & 0x3fff) == 0) {
            if (0x4000 < (uVar7 & 0x7ffc000)) {
              (**(code **)(*piVar9 + 0xc))();
            }
            FUN_0056f130();
          }
          piStack_3c = (int *)0x0;
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x44);
        if (*(int *)(param_1 + 0x48) != 0) {
          iVar5 = (**(code **)(**(int **)(param_1 + 0x48) + 8))(iVar5);
        }
        iVar3 = *(int *)(param_1 + 0x2c);
        iVar4 = *(int *)(param_1 + 0x58);
        piVar8 = (int *)(*(int *)(param_1 + 0x1c) + 0x1a4);
        *piVar8 = *piVar8 + 1;
        iStack_20 = iVar5;
        iVar5 = FUN_0061d6c0(uStack_14,iStack_10,uVar7,uStack_14);
        if (iVar5 != 0) {
          FUN_0061d550((float *)(iVar3 + iVar4 * 0x14),(undefined4 *)(iStack_20 + iStack_34));
        }
        piVar8 = piStack_c;
        if (*(int *)(param_1 + 0x48) != 0) {
          (**(code **)(**(int **)(param_1 + 0x48) + 0xc))(*(undefined4 *)(param_1 + 0x44));
          piVar8 = piStack_c;
        }
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      if ((piVar8 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar8 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
      uVar7 = local_2c - 1;
    } while (local_2c - 1 != 0);
    local_2c = 0;
    piVar8 = local_38;
  }
  (**(code **)(*piVar8 + 0x14))();
  return 0;
}

