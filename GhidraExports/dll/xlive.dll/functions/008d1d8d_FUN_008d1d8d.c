// FUN_008d1d8d at 008d1d8d

int __thiscall FUN_008d1d8d(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    iVar1 = FUN_008d18be();
    if (-1 < iVar1) {
      iVar1 = FUN_008d17ae(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    }
  }
  else if (iVar1 == 0x1e) {
    iVar1 = FUN_008d1d27(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x7ec) {
    iVar1 = FUN_008d19ca(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x800000a) {
    iVar1 = FUN_008d17ee(param_2);
  }
  else if (iVar1 == 0x800000b) {
    iVar1 = FUN_008d1bb7(param_2);
  }
  else if (((iVar1 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) &&
          ((*(int **)(param_2 + 0x10))[1] == *(int *)(param_1 + 8))) {
    *(undefined4 *)(param_2 + 8) = 1;
    iVar1 = FUN_008d197e();
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

