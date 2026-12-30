// FUN_007bd08f at 007bd08f

int FUN_007bd08f(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 0x74), iVar1 == 0 &&
      ((*(int *)(param_1 + 0xd8) == 0 ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 4), iVar1 == 0)))))) {
    iVar1 = 0;
  }
  return iVar1;
}

