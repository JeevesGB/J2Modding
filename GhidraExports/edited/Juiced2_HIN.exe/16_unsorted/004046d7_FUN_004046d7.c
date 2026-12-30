// FUN_004046d7 at 004046d7

undefined4 * __fastcall FUN_004046d7(uint param_1)

{
  int in_EAX;
  
  if (param_1 < (uint)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2)) {
    return (undefined4 *)(*(int *)(in_EAX + 8) + param_1 * 4);
  }
  return &DAT_007a6f2c;
}

