// thunk_FUN_004c20e1 at 004c209d

void thunk_FUN_004c20e1(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  while (DAT_00799088 == 0) {
    bVar1 = FUN_0056e290((int *)&DAT_007a8aa4);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_00799090 = 1;
      FUN_004c201b();
      DAT_00799090 = 0;
      Sleep(0x1e);
      if (*(int *)(DAT_007a08e8 + 0x4f0) == 2) {
        FUN_004c2089();
      }
    }
  }
  return;
}

