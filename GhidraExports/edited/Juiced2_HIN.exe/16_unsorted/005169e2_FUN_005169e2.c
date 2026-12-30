// FUN_005169e2 at 005169e2

undefined4 FUN_005169e2(void)

{
  bool bVar1;
  int in_EAX;
  undefined3 extraout_var;
  int unaff_ESI;
  
  if (in_EAX != -1) {
    return *(undefined4 *)(unaff_ESI + 0x10 + in_EAX * 4);
  }
  bVar1 = FUN_004c6f23();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return *(undefined4 *)(unaff_ESI + 0x14);
  }
  return *(undefined4 *)(unaff_ESI + 0x10);
}

