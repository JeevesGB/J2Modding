// FUN_008bcdb6 at 008bcdb6

undefined4 FUN_008bcdb6(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = FUN_008bcaff(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    uVar3 = FUN_008bc1db(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    uVar3 = FUN_008bc3e2(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar3 = FUN_008bbfca(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    if (iVar1 == 0xe) {
      if (**(int **)(param_1 + 0x10) == 1) {
        uVar3 = FUN_008bc566((*(int **)(param_1 + 0x10))[1],param_1 + 8);
        return uVar3;
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (*piVar2 == 7) {
        uVar3 = FUN_008bbfea(piVar2[1],piVar2[3],param_1 + 8);
        return uVar3;
      }
    }
    if (iVar1 == 0x27) {
      uVar3 = FUN_008bcd9b(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
    else if (iVar1 == 0x7ec) {
      *(undefined4 *)(param_1 + 8) = 1;
      uVar3 = 0;
    }
    else if (iVar1 == 0x800) {
      uVar3 = FUN_009c3739(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
    else {
      uVar3 = FUN_0087a61e(param_1);
    }
  }
  return uVar3;
}

