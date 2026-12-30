// FUN_0090bb11 at 0090bb11

void __thiscall FUN_0090bb11(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != *(int *)(param_1 + 8)) {
    if (*(int *)(param_2 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18) = *(undefined4 *)(param_2 + 0x18);
    }
    if (*(int *)(param_2 + 0x18) == 0) {
      if (*(int *)(param_1 + 0xc) == param_2) {
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      *(int *)(*(int *)(param_1 + 8) + 0x14) = param_2;
    }
    *(int *)(param_1 + 8) = param_2;
  }
  return;
}

