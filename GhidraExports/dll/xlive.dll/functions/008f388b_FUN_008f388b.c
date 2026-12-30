// FUN_008f388b at 008f388b

undefined4 __fastcall FUN_008f388b(int *param_1)

{
  if ((((byte)*param_1 & 0xf0) == 0xe0) && (*param_1 != -1)) {
    return 1;
  }
  return 0;
}

