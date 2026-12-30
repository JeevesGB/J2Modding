// FUN_0063ee10 at 0063ee10

int FUN_0063ee10(void)

{
  int *piVar1;
  int in_EAX;
  uint unaff_EDI;
  
  piVar1 = *(int **)(in_EAX + 0x40);
  if ((uint)((piVar1[1] - *piVar1) / 0xc0) <= unaff_EDI) {
    return 0;
  }
  return unaff_EDI * 0xc0 + 0x40 + *piVar1;
}

