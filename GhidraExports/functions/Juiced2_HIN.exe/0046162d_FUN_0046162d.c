// FUN_0046162d at 0046162d

void FUN_0046162d(void)

{
  uint uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x1a7c) = 0;
  while( true ) {
    uVar1 = *(uint *)(unaff_ESI + 0x1a7c);
    if (0x31 < uVar1) {
      return;
    }
    bVar2 = FUN_0045802f(unaff_ESI);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    *(uint *)(unaff_ESI + 0x1a7c) = uVar1 + 1;
  }
  return;
}

