// FUN_004840eb at 004840eb

void __fastcall FUN_004840eb(int param_1)

{
  if (DAT_007a0ad4 != 0) {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
    *(undefined4 *)(param_1 + 0x1c0) = 1;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    if (((*(int **)(param_1 + 0x48) != (int *)0x0) && (*(int *)(param_1 + 0x1d0) != 0)) &&
       (*(int *)(param_1 + 0x58) != -1)) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x40))(*(undefined4 *)(param_1 + 0x200));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x48))(*(undefined4 *)(param_1 + 0x20c));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x30))(*(undefined4 *)(param_1 + 0x210));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x18))
                (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
                    /* WARNING: Could not recover jumptable at 0x0048416e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x48) + 0x10))();
      return;
    }
  }
  return;
}

