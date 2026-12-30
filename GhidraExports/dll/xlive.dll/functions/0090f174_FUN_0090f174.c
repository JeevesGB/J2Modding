// FUN_0090f174 at 0090f174

undefined4 FUN_0090f174(int param_1,uint param_2)

{
  if (param_2 != *(byte *)(param_1 + 0x1c)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      return 0x8000ffff;
    }
    *(bool *)(param_1 + 0x1c) = param_2 != 0;
  }
  return 0;
}

