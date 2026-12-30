// FUN_00415286 at 00415286

int FUN_00415286(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = *(int *)(in_EAX + 0x66c);
  }
  else {
    iVar1 = *(int *)(in_EAX + 0x674);
  }
  return iVar1 + 0x124;
}

