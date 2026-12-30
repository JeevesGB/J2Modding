// FUN_0046835d at 0046835d

void FUN_0046835d(char *param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_00468393(param_1);
  if (iVar1 == -1) {
    FUN_0040cb25(param_1);
    *(int *)(in_EAX + 0xa1c) = *(int *)(in_EAX + 0xa1c) + 1;
  }
  return;
}

