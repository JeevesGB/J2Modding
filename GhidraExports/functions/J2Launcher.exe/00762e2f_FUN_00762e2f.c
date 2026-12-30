// FUN_00762e2f at 00762e2f

undefined4 FUN_00762e2f(void)

{
  int iVar1;
  
  iVar1 = FUN_007626f4();
  if (*(int *)(iVar1 + 0x188) == *(int *)(iVar1 + 0x184)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x44 + *(int *)(iVar1 + 0x184) * 4);
}

