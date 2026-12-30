// FUN_0087f13e at 0087f13e

int __thiscall FUN_0087f13e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_0087e969();
    if (-1 < iVar2) {
      iVar2 = FUN_0087ee14(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
  }
  else if (iVar2 == 0x24) {
    iVar2 = FUN_0087e4b6(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar2 == 0x800001a) {
    iVar2 = FUN_0087f0a7(param_2);
  }
  else {
    if (iVar2 == 0xe) {
      if (**(int **)(param_2 + 0x10) == 1) {
        iVar2 = FUN_0087e4fd((*(int **)(param_2 + 0x10))[1],param_2 + 8);
        return iVar2;
      }
      piVar1 = *(int **)(param_2 + 0x10);
      if (*piVar1 == 4) {
        iVar2 = FUN_0087e6d6(piVar1[1],piVar1[3],param_2 + 8);
        return iVar2;
      }
    }
    if ((iVar2 == 0x1e) || (iVar2 == 0x1d)) {
      iVar2 = FUN_0087e795(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
    else {
      if (iVar2 == 0x800000b) {
        piVar1 = *(int **)(param_2 + 0x10);
        iVar2 = *piVar1;
        if (iVar2 == param_1 + 0x5274) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_0087e774(piVar1[1]);
          return iVar2;
        }
        if (iVar2 == param_1 + 0x70) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_0087ebcd(piVar1[1]);
          return iVar2;
        }
        if (iVar2 == param_1 + 0x2c) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_0087ea9c(piVar1[1]);
          return iVar2;
        }
        if (iVar2 == param_1 + 0xb0) {
          *(undefined4 *)(param_2 + 8) = 1;
          iVar2 = FUN_0087e436(piVar1[1]);
          return iVar2;
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

