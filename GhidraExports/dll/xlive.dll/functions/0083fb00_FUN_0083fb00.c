// FUN_0083fb00 at 0083fb00

void __fastcall FUN_0083fb00(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb8))();
                    /* WARNING: Could not recover jumptable at 0x0083fb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x90))();
  return;
}

