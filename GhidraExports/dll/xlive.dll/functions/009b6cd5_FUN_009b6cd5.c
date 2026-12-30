// FUN_009b6cd5 at 009b6cd5

int __thiscall FUN_009b6cd5(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *local_10;
  uint local_c;
  int local_8;
  
  if (param_1[2] != param_1[3]) {
    return -0x7f85eff6;
  }
  local_c = (uint)(param_1[2] == *(int *)(param_2 + 8));
  piVar1 = (int *)(param_2 + 0x50 + *(int *)(param_2 + 0x10) * 4);
  uVar6 = 1;
  if (local_c == 0) {
    if (*(int *)(param_2 + 0x54) != 0x12121212) {
      return -0x7f85eff6;
    }
    if (*piVar1 == param_3) {
      return 0;
    }
    uVar6 = 2;
  }
  else if (*(int *)(param_2 + 0x50) != 0x12121212) {
    return -0x7f85eff6;
  }
  bVar2 = false;
  uVar5 = *(int *)(param_2 + 0x14) + 1;
  local_8 = 1;
  if (uVar6 < uVar5) {
    piVar4 = piVar1 + (uVar6 - 1);
    do {
      if (*piVar4 == param_3) {
        if (*(int *)(param_2 + 0x50 + uVar6 * 4) != 0x12121212) {
          return -0x7f85eff6;
        }
        *(undefined4 *)(param_2 + 0x50 + uVar6 * 4) = 0x34343434;
        bVar2 = true;
        if (local_8 != 0) goto LAB_009b6d9d;
      }
      if ((*(int *)(param_2 + 0x50 + uVar6 * 4) == 0x12121212) && (local_8 = 0, bVar2)) {
        return 0;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar6 < uVar5);
    if (bVar2) {
      if (local_8 != 0) {
LAB_009b6d9d:
        if (local_c == 0) {
          local_10 = (undefined1 *)(param_2 + 0x1d);
          *local_10 = 8;
          uVar6 = *(uint *)(param_2 + 0xc);
          *(uint *)(param_2 + 0x1e) =
               (uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 | (uVar6 << 0x10 | uVar6 & 0xff00) << 8;
          local_c = 5;
          iVar3 = (**(code **)(*param_1 + 0xc))(param_2,piVar1,1,&local_10,1,1);
        }
        else {
          *(undefined4 *)(param_2 + 0x50) = 0x34343434;
          iVar3 = (**(code **)(*param_1 + 0x14))(param_2,param_4);
        }
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      return 0;
    }
  }
  return -0x7f85eff6;
}

