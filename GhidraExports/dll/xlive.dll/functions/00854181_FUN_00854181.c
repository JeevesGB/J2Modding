// FUN_00854181 at 00854181

void FUN_00854181(int param_1)

{
  if (*(char *)(param_1 + 0x39) == '\0') {
    FUN_00854181(*(undefined4 *)(param_1 + 8));
    *(undefined ***)(param_1 + 0x10) = Ref<class_ConnectionData,class_ConnectionData>::vftable;
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 4))(param_1 + 0x18);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return;
}

