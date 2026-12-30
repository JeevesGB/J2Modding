// FUN_0088a43b at 0088a43b

void FUN_0088a43b(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    FUN_0088a2f3(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1d) {
    FUN_00889e69(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    FUN_00889f18((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x24) {
    FUN_0088a051(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    FUN_0088a119(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087fe16(param_1);
  }
  return;
}

