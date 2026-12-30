// thunk_FUN_00862d11 at 0085101f

void thunk_FUN_00862d11(undefined4 param_1)

{
  if (DAT_00a661ec != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00862d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00a661ec + 0xc))();
    return;
  }
  FUN_00543180(param_1,0x20ff4000);
  return;
}

