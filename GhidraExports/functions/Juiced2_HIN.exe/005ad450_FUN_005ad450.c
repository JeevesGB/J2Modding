// FUN_005ad450 at 005ad450

void FUN_005ad450(void)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  if (*(int *)(in_EAX + 0x5c) != 0) {
    FUN_0044ad5a(*(uint *)(*(int *)(in_EAX + 0x5c) + 0xa4),*(uint *)(*(int *)(in_EAX + 0x58) + 0xa4)
                );
    *unaff_ESI = 0;
    return;
  }
  *unaff_ESI = *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0xa4);
  return;
}

