// FUN_00516b31 at 00516b31

undefined4 __fastcall FUN_00516b31(int param_1)

{
  if (param_1 != -1) {
    return DAT_007992bc[param_1];
  }
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    return DAT_007992bc[1];
  }
  return *DAT_007992bc;
}

