// FUN_009b816b at 009b816b

void __thiscall FUN_009b816b(int param_1,undefined4 param_2,int param_3)

{
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) & 0xffffffef;
  if (*(int *)(param_1 + 0x94) != 3) {
    FUN_009baac4(param_2);
    *(undefined4 *)(param_3 + 4) = 0;
    if ((*(int **)(param_1 + 0x38) != (int *)(param_1 + 0x38)) ||
       (((*(byte *)(param_1 + 0x9c) & 0x20) != 0 && (*(int *)(param_1 + 0x88) == 0)))) {
      FUN_009b7ff5(param_1);
      *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x10;
    }
  }
  return;
}

