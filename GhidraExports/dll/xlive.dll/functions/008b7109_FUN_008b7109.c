// FUN_008b7109 at 008b7109

int FUN_008b7109(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    iVar1 = FUN_008b6ec5();
    if (-1 < iVar1) {
      iVar1 = FUN_008b7086(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    iVar1 = FUN_008b6c54((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    iVar1 = FUN_008b6d48(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    iVar1 = FUN_008b6d7c(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x800000a) {
    iVar1 = FUN_008b6d6d(param_1);
  }
  else if (iVar1 == 0x800000b) {
    iVar1 = FUN_008b6f8e(param_1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

