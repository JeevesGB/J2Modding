// FUN_005490f3 at 005490f3

undefined4 __fastcall FUN_005490f3(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_004feb30(0x80000003,0,0);
      FUN_004feb30(0x80000005,0,0);
    }
    if (*(int *)(param_1 + 0x48) != -1) {
      (**(code **)(&DAT_0040562c + *(int *)(param_1 + 0x48) * 0xc))
                (*(undefined4 *)(param_1 + 4),0,0);
    }
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return 0;
}

