// FUN_006a02e0 at 006a02e0

void FUN_006a02e0(int param_1)

{
  int in_EAX;
  
  if (param_1 != 0) {
    *(uint *)(in_EAX + 4) = *(uint *)(in_EAX + 4) | 0x80000000;
    return;
  }
  *(uint *)(in_EAX + 4) = *(uint *)(in_EAX + 4) & 0x7fffffff;
  return;
}

