// FUN_00492397 at 00492397

uint FUN_00492397(void)

{
  int in_EAX;
  
  if (*(uint *)(in_EAX + 0xc) < (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2) - 1U) {
    return *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x20) + 4 +
                                                                 *(uint *)(in_EAX + 0xc) * 4) + 0x18
                                                        ) + 0x10) + 8) * 0x78 + 0xc + DAT_007992b8)
                    + 0x24) >> 7 & 1;
  }
  return 0;
}

