// FUN_00517f2c at 00517f2c

void __fastcall FUN_00517f2c(int param_1)

{
  int in_EAX;
  
  if (((*(int *)(in_EAX + 0x14) != 0) && (*(int *)(in_EAX + 0x18) == 0)) &&
     (*(int *)(in_EAX + 0x1c) == 0)) {
    if (param_1 == *(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8) {
      *(undefined4 *)(in_EAX + 0x18) = 1;
      return;
    }
    if ((param_1 == *(int *)(in_EAX + 8)) || (param_1 == *(int *)(in_EAX + 0xc))) {
      *(undefined4 *)(in_EAX + 0x1c) = 1;
    }
  }
  return;
}

