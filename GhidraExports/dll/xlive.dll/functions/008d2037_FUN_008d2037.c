// FUN_008d2037 at 008d2037

void __fastcall FUN_008d2037(uint *param_1)

{
  *param_1 = *param_1 & 0xfffff7ff;
                    /* WARNING: Could not recover jumptable at 0x008d2045. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00ab5508 + 4))();
  return;
}

