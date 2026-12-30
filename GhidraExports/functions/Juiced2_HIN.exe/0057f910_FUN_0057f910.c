// FUN_0057f910 at 0057f910

uint __fastcall FUN_0057f910(uint param_1)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x20) - *(int *)(in_EAX + 0x1c) & 0xfffffffcU) != 0) {
    if (param_1 < (*(int *)(in_EAX + 0x20) - *(int *)(in_EAX + 0x1c) >> 2) - 1U) {
      return 0x400;
    }
    if (param_1 == (*(int *)(in_EAX + 0x20) - *(int *)(in_EAX + 0x1c) >> 2) - 1U) {
      return *(uint *)(in_EAX + 0x14) & 0x3ff;
    }
  }
  return 0;
}

