// FUN_00584d80 at 00584d80

bool FUN_00584d80(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x470) == 4) && (*(int *)(in_EAX + 0x34) == 0)) {
    return *(short *)(in_EAX + 0x38) == *(short *)(in_EAX + 0xa4);
  }
  return false;
}

