// FUN_00484041 at 00484041

void __fastcall FUN_00484041(int param_1)

{
  if (DAT_007a0ad4 != 0) {
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x22c);
    FUN_00483df8(1);
    if (0x20000000 <
        (int)((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x1a8) + 0x10e4) & 0xffffc000) * 0x4000))
    {
      *(undefined4 *)(param_1 + 0x1b4) = 0;
    }
    if (((*(int **)(param_1 + 0x48) != (int *)0x0) && (*(int *)(param_1 + 0x1d0) != 0)) &&
       (*(int *)(param_1 + 0x50) != -1)) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x40))(*(undefined4 *)(param_1 + 0x200));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x48))(*(undefined4 *)(param_1 + 0x20c));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x30))(*(undefined4 *)(param_1 + 0x210));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x18))
                (*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
                    /* WARNING: Could not recover jumptable at 0x004840e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x48) + 0x10))();
      return;
    }
  }
  return;
}

