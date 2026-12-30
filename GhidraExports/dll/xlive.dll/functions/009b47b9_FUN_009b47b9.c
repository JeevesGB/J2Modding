// FUN_009b47b9 at 009b47b9

void __thiscall FUN_009b47b9(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x14) != 3) {
    if (param_2 == param_1 + 0x68) {
      FUN_009b4486(param_3);
    }
    else if (param_2 == param_1 + 0xa4) {
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 8;
    }
    else if (param_2 == param_1 + 0xe0) {
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 0x10;
    }
    else if (param_2 == param_1 + 0x11c) {
      FUN_009b472c(param_3);
    }
    else {
      FUN_009b84b7(param_3);
    }
  }
  FUN_009b438b();
  return;
}

