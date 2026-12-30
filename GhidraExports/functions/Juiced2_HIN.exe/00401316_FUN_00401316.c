// FUN_00401316 at 00401316

void __fastcall FUN_00401316(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(DAT_007a08e8 + 0x4f0);
  if (*piVar1 == 0) {
    *(undefined4 *)(DAT_007a08e8 + 0x4ec) = param_2;
    *piVar1 = 1;
  }
  return;
}

