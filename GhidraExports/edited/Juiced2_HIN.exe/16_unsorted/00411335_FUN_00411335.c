// FUN_00411335 at 00411335

void FUN_00411335(void)

{
  int in_EAX;
  
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                       *(int *)(in_EAX + 0x10) * 4) + 0xc0) != 0) {
    if (*(float *)(in_EAX + 0x400) <= 0.0) {
      *(undefined4 *)(in_EAX + 0x408) = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x408) = 1;
      *(float *)(in_EAX + 0x400) = *(float *)(in_EAX + 0x400) - *(float *)(in_EAX + 0x30);
    }
    if (*(float *)(in_EAX + 0x404) <= 0.0) {
      *(undefined4 *)(in_EAX + 0x40c) = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x40c) = 1;
      if ((1.0 <= *(float *)(in_EAX + 0x1d4)) && (1.0 <= *(float *)(in_EAX + 0x344))) {
        *(float *)(in_EAX + 0x404) = *(float *)(in_EAX + 0x404) - *(float *)(in_EAX + 0x30);
        return;
      }
    }
  }
  return;
}

