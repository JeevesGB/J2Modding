// FUN_0060b430 at 0060b430

void __fastcall FUN_0060b430(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1[4] + 4))(param_1[5],param_1[6],param_1[7]);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 8))(iVar1);
                    /* WARNING: Could not recover jumptable at 0x0060b460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[4] + 8))();
    return;
  }
  return;
}

