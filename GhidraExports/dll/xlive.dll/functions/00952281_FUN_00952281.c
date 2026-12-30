// FUN_00952281 at 00952281

undefined4 __thiscall FUN_00952281(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  
  iVar3 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x7dd) {
    if (uVar1 != 0x7dc) {
      if (uVar1 == 0xe) {
        FUN_00951fc6(param_2);
        return 0;
      }
      if (uVar1 == 0x29) {
        iVar3 = FUN_00937f8a(*param_1,DAT_00ab6150);
        *(uint *)(iVar3 + 0xf8) = *(uint *)(iVar3 + 0xf8) | 4;
        return 0;
      }
      if (uVar1 != 0x30) {
        if (uVar1 != 0x7d8) {
          return 0;
        }
        FUN_0093e61e(*param_1,&param_2);
        FUN_009424db(param_2,iVar3);
        *(undefined4 *)(iVar3 + 8) = 1;
        FUN_0094ee74();
        return 0;
      }
      goto LAB_0095234c;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0) {
      if (param_1[1] == 0) {
        piVar2[1] = 0;
      }
      else {
        piVar2[1] = *(int *)(param_1[1] + 8);
        iVar3 = param_1[1];
        if ((*(uint *)(iVar3 + 0x14) < *(uint *)(iVar3 + 8)) &&
           (*(uint *)(iVar3 + 8) % *(uint *)(iVar3 + 0x14) != 0)) {
          piVar2[1] = piVar2[1] +
                      (*(uint *)(iVar3 + 0x14) - *(uint *)(iVar3 + 8) % *(uint *)(iVar3 + 0x14));
        }
      }
      goto LAB_0095234c;
    }
    bVar5 = *piVar2 == 2;
  }
  else {
    if (uVar1 == 0x7df) {
      piVar2 = *(int **)(param_2 + 0x10);
      if (piVar2[2] == 0) {
        if (piVar2[1] != 1) {
          return 0;
        }
        *(undefined4 *)(param_2 + 8) = 1;
        piVar2[3] = (int)(param_1 + 2);
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      piVar2[4] = -0x40800000;
      if (param_1[1] == 0) {
        return 0;
      }
      iVar3 = *piVar2;
      if (iVar3 < 0) {
        return 0;
      }
      if (*(int *)(param_1[1] + 8) <= iVar3) {
        return 0;
      }
      if (piVar2[1] == 0) {
        puVar4 = (undefined *)(*(int *)(param_1[1] + 0x18 + iVar3 * 4) + param_1[1]);
      }
      else {
        if (piVar2[1] != 1) {
          return 0;
        }
        iVar3 = FUN_0094b277(*param_1);
        if (8 < (uint)(*piVar2 - iVar3)) {
          return 0;
        }
        puVar4 = (&PTR_DAT_0045b090)[*piVar2 - iVar3];
      }
      piVar2[3] = (int)puVar4;
      return 0;
    }
    if (uVar1 == 0x7e3) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 4) = 0;
      goto LAB_0095234c;
    }
    if (uVar1 == 0x7e8) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 4) = 1;
      *(undefined4 *)(param_2 + 8) = 1;
      return 0;
    }
    bVar5 = uVar1 == 0x802;
  }
  if (!bVar5) {
    return 0;
  }
LAB_0095234c:
  *(undefined4 *)(param_2 + 8) = 1;
  return 0;
}

