// FUN_0062b170 at 0062b170

void __fastcall FUN_0062b170(int *param_1)

{
  code *pcVar1;
  
  param_1[0x75] = param_1[0x75] + 1;
  if (param_1[0x75] == 0x1ff) {
    (**(code **)(*param_1 + 0x34))();
    pcVar1 = *(code **)(*param_1 + 0x30);
    param_1[0x75] = 0;
    (*pcVar1)();
    FUN_0062b170(param_1);
    (**(code **)(*param_1 + 0x2c))();
    FUN_0062b170(param_1);
                    /* WARNING: Could not recover jumptable at 0x0062b1bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x2c))();
    return;
  }
  return;
}

