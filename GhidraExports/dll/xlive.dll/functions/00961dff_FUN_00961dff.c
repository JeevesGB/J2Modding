// FUN_00961dff at 00961dff

undefined4 __thiscall FUN_00961dff(undefined4 *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_18 [16];
  int local_8;
  
  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 < 0x3ea) {
    if (uVar2 == 0x3e9) {
      param_1[0x32] = param_1[0x32] & 0xfffffffb | 1;
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00960a1b(*(undefined4 *)(*(int *)(param_2 + 0x10) + 4));
    }
    else if (uVar2 == 0) {
      *(undefined4 *)(param_2 + 8) = 1;
      if (0 < (int)param_1[2]) {
        puVar9 = *(undefined4 **)(param_2 + 0x10);
        uVar5 = *puVar9;
        FUN_00939ee9(*param_1,puVar9,local_18);
        param_2 = param_1[0x31];
        if ((*(byte *)(param_1 + 0x32) & 1) != 0) {
          FUN_00961d4b(&param_2);
        }
        if (param_2 != 0) {
          if ((param_1[0x27] != 0) &&
             (FUN_0095afe6(param_1[0x2d],param_1[0x2e],&local_8), local_8 != 0)) {
            FUN_0092031b(uVar5,local_8,(uint)param_1[0x26] >> 2 & 0x3f);
            FUN_0092037b(uVar5,param_2);
          }
          fVar1 = (float)param_1[0x29];
          if ((!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) &&
             (FUN_009544bd(&local_8), local_8 != 0)) {
            FUN_00921614(uVar5,local_8);
            FUN_00920086(uVar5,param_2,param_1[0x29],((byte)param_1[0x32] & 2) == 2);
          }
        }
        FUN_00939f18(*param_1,puVar9,local_18);
      }
    }
    else {
      if (uVar2 == 3) {
        uVar5 = FUN_00961b44(param_2);
        return uVar5;
      }
      if (uVar2 == 0x10) {
        iVar4 = FUN_0095450c(*(undefined4 *)(*(int *)(param_2 + 0x10) + 8),
                             *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc));
        *(undefined4 *)(iVar4 + 8) = 1;
      }
      else if (uVar2 == 0x28) {
        if ((**(byte **)(param_2 + 0x10) & 1) != 0) {
          FUN_00953423();
        }
      }
      else if (uVar2 == 0x29) {
        iVar4 = FUN_00961d4b(&param_2);
        if (((-1 < iVar4) && (param_2 != 0)) && (param_1[0x27] != 0)) {
          FUN_0095afe6(param_1[0x2d],param_1[0x2e],&param_2);
        }
      }
      else if (uVar2 == 1000) {
        *(undefined4 *)(param_2 + 8) = 1;
        **(undefined4 **)(param_2 + 0x10) = param_1[2];
      }
    }
  }
  else if (uVar2 == 0x3ea) {
    param_1[0x32] = param_1[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00959b76(**(undefined4 **)(param_2 + 0x10));
  }
  else if (uVar2 == 0x3eb) {
    *(undefined4 *)(param_2 + 8) = 1;
    piVar3 = *(int **)(param_2 + 0x10);
    iVar4 = *piVar3;
    if (iVar4 < (int)param_1[2]) {
      iVar6 = iVar4 * 0x1c;
      do {
        if (piVar3[2] + *piVar3 <= iVar4) {
          return 0;
        }
        iVar8 = iVar4 - *piVar3;
        iVar4 = iVar4 + 1;
        puVar9 = (undefined4 *)(param_1[1] + iVar6);
        puVar10 = (undefined4 *)(iVar8 * 0x1c + piVar3[1]);
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        iVar6 = iVar6 + 0x1c;
      } while (iVar4 < (int)param_1[2]);
    }
  }
  else if (uVar2 == 0x3ec) {
    param_1[0x32] = param_1[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_2 + 8) = 1;
    piVar3 = *(int **)(param_2 + 0x10);
    iVar4 = *piVar3;
    if (iVar4 < (int)param_1[2]) {
      iVar6 = iVar4 * 0x1c;
      do {
        if (piVar3[2] + *piVar3 <= iVar4) {
          return 0;
        }
        iVar8 = iVar4 - *piVar3;
        iVar4 = iVar4 + 1;
        puVar9 = (undefined4 *)(iVar8 * 0x1c + piVar3[1]);
        puVar10 = (undefined4 *)(param_1[1] + iVar6);
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        iVar6 = iVar6 + 0x1c;
      } while (iVar4 < (int)param_1[2]);
    }
  }
  else if (0x3ec < uVar2) {
    if (uVar2 < 0x3ef) {
      puVar9 = *(undefined4 **)(param_2 + 0x10);
      *(undefined4 *)(param_2 + 8) = 1;
      uVar5 = *puVar9;
      if (uVar2 == 0x3ed) {
        uVar5 = FUN_0095ad1d(uVar5);
      }
      else {
        uVar5 = FUN_0095acfb(uVar5);
      }
      puVar9[1] = uVar5;
    }
    else if (uVar2 == 0x3ef) {
      puVar9 = *(undefined4 **)(param_2 + 0x10);
      *(undefined4 *)(param_2 + 8) = 1;
      uVar5 = FUN_0095f461(*puVar9,puVar9[1]);
      puVar9[2] = uVar5;
    }
  }
  return 0;
}

