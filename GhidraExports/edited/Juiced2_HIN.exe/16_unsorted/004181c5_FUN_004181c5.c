// FUN_004181c5 at 004181c5

undefined4 FUN_004181c5(void)

{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  if ((((iVar1 != 5) && (iVar1 != 6)) && (iVar1 != 7)) && ((iVar1 != 3 && (iVar1 != 4)))) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x6a8);
}

