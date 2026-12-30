// FUN_005ad4a0 at 005ad4a0

void FUN_005ad4a0(void)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  if (*(int *)(in_EAX + 0x5c) != 0) {
    FUN_0044ad5a(*(uint *)(*(int *)(in_EAX + 0x5c) + 0xa8),*(uint *)(*(int *)(in_EAX + 0x58) + 0xa8)
                );
    *unaff_ESI = 0;
    return;
  }
  *unaff_ESI = *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0xa8);
  return;
}

