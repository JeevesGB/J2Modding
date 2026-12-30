// FUN_0096705e at 0096705e

int __thiscall FUN_0096705e(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar7 = 0;
  local_8 = 0;
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0x7dc:
    piVar6 = *(int **)(param_2 + 0x10);
    if (*piVar6 == 0) {
      *(undefined4 *)(param_2 + 8) = 1;
      piVar6[1] = *(int *)(param_1 + 0x14);
      return 0;
    }
    if (*piVar6 == 2) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar5 = *(int *)(param_1 + 0x2c);
      if (0 < iVar5) {
        pbVar8 = *(byte **)(param_1 + 0x28);
        do {
          if ((*pbVar8 & 2) != 0) {
            iVar7 = iVar7 + 1;
          }
          pbVar8 = pbVar8 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      piVar6[1] = iVar7;
      return 0;
    }
    return 0;
  case 0x7dd:
    piVar6 = *(int **)(param_2 + 0x10);
    if (((0 < piVar6[1]) && (iVar7 = *piVar6, -1 < iVar7)) && (iVar7 <= *(int *)(param_1 + 0x14))) {
      iVar7 = FUN_00964004(iVar7,piVar6[1]);
      if (iVar7 != 0) {
        local_c = param_1 + 0x1c;
        iVar3 = FUN_00964004(*piVar6,piVar6[1]);
        iVar7 = piVar6[1];
        iVar5 = *piVar6;
        if (iVar3 != 0) {
          local_10 = 0;
          iVar7 = FUN_00960a77(&local_10,iVar5,iVar7);
          if (iVar7 != 0) {
            local_10 = 0;
            iVar7 = FUN_00960a77(&local_10,*piVar6,piVar6[1]);
            if (iVar7 == 0) {
              FUN_00960997(*piVar6,piVar6[1]);
              FUN_00960997(*piVar6,piVar6[1]);
              FUN_00959c7e(*piVar6,piVar6[1]);
              return -0x7ff8fff2;
            }
            return local_8;
          }
          FUN_00960997(*piVar6,piVar6[1]);
          iVar7 = piVar6[1];
          iVar5 = *piVar6;
        }
        FUN_00960997(iVar5,iVar7);
      }
      return -0x7ff8fff2;
    }
    break;
  case 0x7de:
    piVar6 = *(int **)(param_2 + 0x10);
    iVar7 = piVar6[1];
    if (((iVar7 < 1) || (iVar5 = *piVar6, iVar5 < 0)) || (*(int *)(param_1 + 0x14) < iVar7 + iVar5))
    {
      local_8 = -0x7ff8ffa9;
    }
    else {
      FUN_00960997(iVar5,iVar7);
      FUN_00960997(*piVar6,piVar6[1]);
      FUN_00959c7e(*piVar6,piVar6[1]);
    }
    for (iVar7 = *piVar6; iVar7 < *(int *)(param_1 + 0x38); iVar7 = iVar7 + 1) {
      piVar1 = (int *)(*(int *)(param_1 + 0x34) + iVar7 * 4);
      if (*piVar1 != 0) {
        FUN_00936e40(*(undefined4 *)(*piVar1 + 4));
        FUN_00936e40(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar7 * 4));
        *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar7 * 4) = 0;
      }
    }
    FUN_00959c7e(*piVar6,piVar6[1]);
    return local_8;
  case 0x7df:
    piVar6 = *(int **)(param_2 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    iVar7 = *piVar6;
    piVar6[4] = -0x40800000;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x14))) {
      piVar6[3] = *(int *)(*(int *)(param_1 + 0x10) + iVar7 * 0xc);
      return 0;
    }
    break;
  case 0x7e0:
    piVar6 = *(int **)(param_2 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x14))) {
      iVar5 = piVar6[3];
LAB_0096721b:
      iVar7 = FUN_0095ebd5(iVar7,iVar5);
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
      return local_8;
    }
    break;
  case 0x7e1:
    piVar6 = *(int **)(param_2 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x20))) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + iVar7 * 0xc);
LAB_00967391:
      piVar6[4] = iVar7;
      return 0;
    }
    break;
  case 0x7e2:
    piVar6 = *(int **)(param_2 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x20))) {
      iVar5 = piVar6[4];
      goto LAB_0096721b;
    }
    break;
  case 0x7e3:
    *(undefined4 *)(param_2 + 8) = 1;
    piVar6 = *(int **)(param_2 + 0x10);
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x20))) {
      bVar9 = ((byte)*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar7 * 4) & 2) == 2;
LAB_0096741e:
      piVar6[1] = (uint)bVar9;
      return 0;
    }
    break;
  case 0x7e4:
    iVar7 = **(int **)(param_2 + 0x10);
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x20))) {
      puVar2 = (uint *)(*(int *)(param_1 + 0x28) + iVar7 * 4);
      if ((*(int **)(param_2 + 0x10))[1] == 0) {
        *puVar2 = *puVar2 & 0xfffffffd;
        return 0;
      }
      *puVar2 = *puVar2 | 2;
      return 0;
    }
    break;
  default:
    goto switchD_0096708c_caseD_7e5;
  case 0x7e8:
    *(undefined4 *)(param_2 + 8) = 1;
    piVar6 = *(int **)(param_2 + 0x10);
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x20))) {
      bVar9 = ((byte)*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar7 * 4) & 1) != 1;
      goto LAB_0096741e;
    }
    break;
  case 0x7e9:
    iVar7 = **(int **)(param_2 + 0x10);
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x20))) {
      puVar2 = (uint *)(*(int *)(param_1 + 0x28) + iVar7 * 4);
      if ((*(int **)(param_2 + 0x10))[1] != 0) {
        *puVar2 = *puVar2 & 0xfffffffe;
        return 0;
      }
      *puVar2 = *puVar2 | 1;
      return 0;
    }
    break;
  case 0x803:
    piVar6 = *(int **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x38))) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x34) + iVar7 * 4);
      if (iVar7 == 0) {
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
        piVar6[4] = 0;
        return 0;
      }
      piVar6[1] = *(int *)(iVar7 + 4);
      piVar6[2] = *(int *)(iVar7 + 8);
      piVar6[3] = *(int *)(iVar7 + 0xc);
      iVar7 = *(int *)(iVar7 + 0x10);
      goto LAB_00967391;
    }
    break;
  case 0x804:
    piVar6 = *(int **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x38))) {
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x34) + iVar7 * 4);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00936e15(0x14);
        if (puVar4 == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        *(undefined4 **)(*(int *)(param_1 + 0x34) + *piVar6 * 4) = puVar4;
      }
      iVar7 = FUN_0093ebe7(puVar4 + 1,piVar6[1]);
      if (iVar7 < 0) {
        return iVar7;
      }
      puVar4[2] = piVar6[2];
      puVar4[3] = piVar6[3];
      puVar4[4] = piVar6[4];
      return iVar7;
    }
  }
  local_8 = -0x7ff8ffa9;
switchD_0096708c_caseD_7e5:
  return local_8;
}

