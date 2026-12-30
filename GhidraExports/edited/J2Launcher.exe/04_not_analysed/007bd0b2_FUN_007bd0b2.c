// FUN_007bd0b2 at 007bd0b2

int FUN_007bd0b2(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 0x78), iVar1 == 0 &&
      ((*(int *)(param_1 + 0xd8) == 0 ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 8), iVar1 == 0)))))) {
    iVar1 = 0;
  }
  return iVar1;
}

