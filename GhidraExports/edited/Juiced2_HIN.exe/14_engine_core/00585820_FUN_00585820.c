// FUN_00585820 at 00585820

undefined4 __fastcall FUN_00585820(uint param_1,int param_2)

{
  if (*(uint *)(param_2 + 0x6a4) < param_1) {
    FUN_004320d2();
    return 0;
  }
  return *(undefined4 *)(param_2 + 0x7a8 + param_1 * 4);
}

