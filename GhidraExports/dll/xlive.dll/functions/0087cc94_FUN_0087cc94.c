// FUN_0087cc94 at 0087cc94

undefined4 FUN_0087cc94(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = FUN_0087c21e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    uVar3 = FUN_0087cab9(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    uVar3 = FUN_0087c2e9(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar3 = FUN_0087c486(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 4)) {
    uVar3 = FUN_0087c512(piVar2[1],piVar2[3],param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar3 = FUN_0087cc50(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar3 = FUN_0087c4a9((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

