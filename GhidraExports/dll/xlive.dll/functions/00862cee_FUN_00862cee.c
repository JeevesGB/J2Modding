// FUN_00862cee at 00862cee

void FUN_00862cee(undefined4 param_1)

{
  if (DAT_00a661ec != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00862cfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a661ec + 8))();
    return;
  }
  FUN_00543121(param_1,0x20ff4000);
  return;
}

