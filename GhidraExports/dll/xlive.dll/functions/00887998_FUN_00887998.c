// FUN_00887998 at 00887998

undefined4 FUN_00887998(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_008871d6(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = FUN_00885aec(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1a) {
    uVar2 = FUN_008875eb(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xe) {
    if (**(int **)(param_1 + 0x10) == 1) {
      uVar2 = FUN_00887659((*(int **)(param_1 + 0x10))[1],param_1 + 8);
    }
    else {
      uVar2 = FUN_00885bc0(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_0088789e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

