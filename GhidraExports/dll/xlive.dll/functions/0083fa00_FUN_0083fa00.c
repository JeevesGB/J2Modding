// FUN_0083fa00 at 0083fa00

void __fastcall FUN_0083fa00(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb8))();
                    /* WARNING: Could not recover jumptable at 0x0083fa11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))();
  return;
}

