// FUN_0088b67d at 0088b67d

void FUN_0088b67d(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x800) {
    FUN_009c3739(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e3) {
    FUN_0088b218(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    FUN_0088b2fb(*(int **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7e1) {
    FUN_0088b31e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7df) {
    FUN_0088b23d(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 7)) {
    FUN_0088b36a(piVar2[1],piVar2[3],param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

