// FUN_0068cc70 at 0068cc70

void FUN_0068cc70(void)

{
  int in_EAX;
  size_t _Size;
  
  _Size = *(int *)(in_EAX + 0x5d0) * 0x30;
  if (*(int *)(in_EAX + 0x554) != 0) {
    _memcpy(*(void **)(in_EAX + 0x564),*(void **)(in_EAX + 0x568),_Size);
    return;
  }
  *(undefined4 *)(in_EAX + 0x554) = 1;
  _memcpy(*(void **)(in_EAX + 0x568),*(void **)(in_EAX + 0x564),_Size);
  return;
}

