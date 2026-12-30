// FUN_00862d34 at 00862d34

undefined4 * __fastcall FUN_00862d34(undefined4 *param_1)

{
  FUN_00864356();
  param_1[0x1a] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *param_1 = LspV2Provider::vftable;
  param_1[1] = LspV2Provider::vftable;
  return param_1;
}

