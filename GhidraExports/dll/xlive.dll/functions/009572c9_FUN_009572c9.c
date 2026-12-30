// FUN_009572c9 at 009572c9

void __fastcall FUN_009572c9(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 1;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xfffffff5;
    return;
  }
  if (iVar1 == 1) {
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xfffffffa;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) {
      return;
    }
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xfffffff0;
  }
  *(undefined4 *)(param_1 + 0xa8) = 1;
  return;
}

