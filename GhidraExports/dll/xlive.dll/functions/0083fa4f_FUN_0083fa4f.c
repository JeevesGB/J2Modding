// FUN_0083fa4f at 0083fa4f

void __fastcall FUN_0083fa4f(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb8))();
                    /* WARNING: Could not recover jumptable at 0x0083fa60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 100))();
  return;
}

