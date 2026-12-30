// FUN_008539f1 at 008539f1

void __fastcall FUN_008539f1(int param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d345f;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(param_1 + 0xbc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(*(int *)(param_1 + 0xbc));
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  local_4 = 0xffffffff;
  FUN_00844e1e(uVar1);
  ExceptionList = local_c;
  return;
}

