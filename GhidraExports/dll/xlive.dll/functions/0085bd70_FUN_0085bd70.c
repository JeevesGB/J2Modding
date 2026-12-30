// FUN_0085bd70 at 0085bd70

void FUN_0085bd70(int param_1)

{
  if (*(char *)(param_1 + 0x135) == '\0') {
    FUN_0085bd70(*(undefined4 *)(param_1 + 8));
    *(undefined ***)(param_1 + 0x10c) = Ref<class_IRefCounted,class_IRefCounted>::vftable;
    if (*(int **)(param_1 + 0x110) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x110) + 4))(param_1 + 0x114);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return;
}

