// FUN_008b677a at 008b677a

int __thiscall FUN_008b677a(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_008b645f();
    if (-1 < iVar2) {
      iVar2 = FUN_008b5eda(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
  }
  else if (iVar2 == 0x1e) {
    iVar2 = FUN_008b66ea(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar2 == 0x800000d) {
    iVar2 = FUN_008b6503(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar2 == 0x7ec) {
    iVar2 = FUN_008b6578(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (((iVar2 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) &&
          ((*(int **)(param_2 + 0x10))[1] == *(int *)(param_1 + 0x10))) {
    *(undefined4 *)(param_2 + 8) = 1;
    iVar2 = FUN_008b5fc9();
  }
  else {
    if (iVar2 == 0x800000b) {
      piVar1 = *(int **)(param_2 + 0x10);
      iVar2 = *piVar1;
      if (iVar2 == param_1 + 0x38) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_008b60b8(piVar1[1]);
        return iVar2;
      }
      if (iVar2 == param_1 + 0xa0) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_008b6285(piVar1[1]);
        return iVar2;
      }
      if (iVar2 == param_1 + 0x108) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar2 = FUN_008b65d0(piVar1[1]);
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

