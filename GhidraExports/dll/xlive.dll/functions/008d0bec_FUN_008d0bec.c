// FUN_008d0bec at 008d0bec

int __thiscall FUN_008d0bec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_008d0ae0();
    if (-1 < iVar2) {
      iVar2 = FUN_008d09d2(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
  }
  else if (iVar2 == 0x1e) {
    iVar2 = FUN_008d09a4(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar2 == 0x7ec) {
    iVar2 = FUN_008d0a80(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    if ((iVar2 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
      iVar1 = (*(int **)(param_2 + 0x10))[1];
      if (iVar1 == *(int *)(param_1 + 8)) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_008d08ea();
        return iVar2;
      }
      if (iVar1 == *(int *)(param_1 + 0xc)) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_008d094d();
        return iVar2;
      }
      if (iVar1 == *(int *)(param_1 + 0x10)) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_008d0975();
        return iVar2;
      }
    }
    if ((iVar2 == 0x800000b) && (**(int **)(param_2 + 0x10) == param_1 + 0x30)) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar2 = FUN_008d0b9d((*(int **)(param_2 + 0x10))[1]);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

