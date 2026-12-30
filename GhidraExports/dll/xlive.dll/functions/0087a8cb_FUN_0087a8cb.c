// FUN_0087a8cb at 0087a8cb

int __thiscall FUN_0087a8cb(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_0087a7e4();
    if (-1 < iVar2) {
      iVar2 = FUN_0087dd07(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
  }
  else if (iVar2 == 5) {
    iVar2 = FUN_0087dfbf(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar2 == 0x1d) || (iVar2 == 0x1e)) {
    iVar2 = FUN_0087d081(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar2 == 0xe) && (piVar1 = *(int **)(param_2 + 0x10), *piVar1 == 4)) {
    iVar2 = FUN_0087d0a1(piVar1[1],piVar1[3],param_2 + 8);
  }
  else if ((iVar2 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
    iVar2 = FUN_0087d6de((*(int **)(param_2 + 0x10))[1],param_2 + 8);
  }
  else {
    if (iVar2 == 0x800000b) {
      piVar1 = *(int **)(param_2 + 0x10);
      iVar2 = *piVar1;
      if (iVar2 == param_1 + 0x40) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_0087d1d7(piVar1[1]);
        return iVar2;
      }
      if (iVar2 == param_1 + 0xa0) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_0087d7fe(piVar1[1]);
        return iVar2;
      }
      if (iVar2 == param_1 + 0xdc) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_0087da11(piVar1[1]);
        return iVar2;
      }
      if (iVar2 == param_1 + 0x11c) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_0087d213(piVar1[1]);
        return iVar2;
      }
    }
    if (*(int *)(param_2 + 4) == 0x800001a) {
      iVar2 = FUN_0087daf9(param_2);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

