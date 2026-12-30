// FUN_0093488f at 0093488f

void FUN_0093488f(void)

{
  int iVar1;
  int in_EAX;
  
  while (in_EAX != 0) {
    iVar1 = *(int *)(in_EAX + 8);
    FUN_00936e40(*(undefined4 *)(in_EAX + 4));
    FUN_00936e40(in_EAX);
    in_EAX = iVar1;
  }
  return;
}

