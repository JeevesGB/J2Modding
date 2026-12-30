// FUN_00863b55 at 00863b55

void FUN_00863b55(int param_1)

{
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_00863b55(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return;
}

