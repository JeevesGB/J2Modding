// FUN_008c31ec at 008c31ec

undefined4 FUN_008c31ec(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0x13) {
    uVar3 = FUN_008c2e17(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 == 0x24) {
    uVar3 = FUN_008c2ec9(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 == 0x7ec) {
    uVar3 = FUN_008c2f05(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    if (uVar1 == 0x1a) {
      FUN_008c1fb6();
    }
    else {
      if (uVar1 == 0xe) {
        piVar2 = *(int **)(param_1 + 0x10);
        if (*piVar2 == 3) {
          uVar3 = FUN_008c24ba(piVar2[1],piVar2[3],param_1 + 8);
          return uVar3;
        }
        if (**(int **)(param_1 + 0x10) == 1) {
          uVar3 = FUN_008c301a((*(int **)(param_1 + 0x10))[1],param_1 + 8);
          return uVar3;
        }
      }
      if (uVar1 == 0x27) {
        uVar3 = FUN_008c1d84(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
        return uVar3;
      }
      if (uVar1 == 0x1d) {
        uVar3 = FUN_008c1e21(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
        return uVar3;
      }
      if (uVar1 == 0x1e) {
        uVar3 = FUN_008c31cf(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
        return uVar3;
      }
      if (0x7ffffff < uVar1) {
        uVar3 = FUN_008c3a10(param_1,param_1 + 8);
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

