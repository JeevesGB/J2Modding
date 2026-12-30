// FUN_00459c66 at 00459c66

void FUN_00459c66(void)

{
  int iVar1;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x30c) != 0) {
    if ((*(int *)(in_EAX + 0x274) != 0) &&
       (*(int *)(*(int *)(*(int *)(in_EAX + 0x274) + 0x10) + 4) == 1)) {
      FUN_0040d768(*(int *)(*(int *)(in_EAX + 0x30c) + 0x1c));
      FUN_0040d741(*(int *)(*(int *)(in_EAX + 0x30c) + 0x1c));
    }
    iVar1 = *(int *)(in_EAX + 0x30c);
    if (iVar1 != 0) {
      FUN_0048161b(iVar1);
      FUN_0056e3b0(iVar1);
    }
    *(undefined4 *)(in_EAX + 0x30c) = 0;
  }
  FUN_00459aef();
  return;
}

