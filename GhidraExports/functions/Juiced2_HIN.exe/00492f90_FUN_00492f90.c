// FUN_00492f90 at 00492f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall FUN_00492f90(int param_1)

{
  uint in_EAX;
  
  if ((_DAT_007d60c0 & 1) == 0) {
    _DAT_007d60c0 = _DAT_007d60c0 | 1;
    _DAT_007d60b0 = 0;
    _DAT_007d60b4 = 0;
    _DAT_007d60b8 = 0;
    _DAT_007d60bc = 0;
  }
  if ((*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) & 0xfffffff0U) == 0) {
    return &DAT_007d60b0;
  }
  if ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 4) <= in_EAX) {
    return (undefined *)
           ((*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 4) * 0x10 + -0x10 +
           *(int *)(param_1 + 0x18));
  }
  return (undefined *)(in_EAX * 0x10 + *(int *)(param_1 + 0x18));
}

