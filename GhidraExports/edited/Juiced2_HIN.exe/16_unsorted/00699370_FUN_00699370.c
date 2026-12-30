// FUN_00699370 at 00699370

void __fastcall FUN_00699370(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_00699370;
    puVar1 = FUN_00697bf0(0x1c);
    param_1[1] = puVar1;
    FUN_00619c20("(");
    FUN_00697870(&PTR_vftable_007897b0,puVar1);
    FUN_00619c20(")");
  }
  else if (param_1[2] == 1) {
                    /* WARNING: Could not recover jumptable at 0x00699381. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DebugBreak();
    return;
  }
  return;
}

