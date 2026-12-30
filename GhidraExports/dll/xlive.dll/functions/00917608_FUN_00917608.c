// FUN_00917608 at 00917608

void __fastcall FUN_00917608(int param_1)

{
  if (*(uint *)(param_1 + 0x10) != 0) {
    FUN_00917313(*(uint *)(param_1 + 0x10) & 1);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(float *)(param_1 + 0x6c) = (float)*(int *)(param_1 + 0x14);
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x50) = 1;
    FUN_00954586(*(undefined4 *)(param_1 + 4),5);
  }
  return;
}

