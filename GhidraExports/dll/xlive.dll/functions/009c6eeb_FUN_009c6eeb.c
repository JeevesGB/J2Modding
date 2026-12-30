// FUN_009c6eeb at 009c6eeb

void __thiscall FUN_009c6eeb(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != *(int *)(param_1 + 8)) {
    if (*(int *)(param_2 + 8) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 8) + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      if (*(int *)(param_1 + 0xc) == param_2) {
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0xc) + 8) = *(undefined4 *)(param_2 + 8);
    }
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      *(int *)(*(int *)(param_1 + 8) + 8) = param_2;
    }
    *(int *)(param_1 + 8) = param_2;
  }
  return;
}

