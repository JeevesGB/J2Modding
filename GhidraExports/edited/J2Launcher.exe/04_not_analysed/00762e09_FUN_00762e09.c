// FUN_00762e09 at 00762e09

undefined4 FUN_00762e09(void)

{
  int iVar1;
  
  iVar1 = FUN_007626f4();
  if (*(int *)(iVar1 + 0x188) == *(int *)(iVar1 + 0x184)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x44 + ((*(int *)(iVar1 + 0x188) + 1) % 0x10) * 4);
}

