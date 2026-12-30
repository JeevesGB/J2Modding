// FUN_00862d5e at 00862d5e

void __fastcall FUN_00862d5e(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d4886;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = LspV2Provider::vftable;
  param_1[1] = LspV2Provider::vftable;
  local_4 = 0;
  if (param_1[0x23] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1[0x23]);
  }
  if (param_1[0x22] != 0) {
    Ordinal_5251(param_1[0x22]);
  }
  local_4 = 0xffffffff;
  FUN_008642ad(uVar1);
  ExceptionList = local_c;
  return;
}

