// FUN_0046d4b4 at 0046d4b4

void FUN_0046d4b4(void)

{
  int iVar1;
  undefined4 local_8;
  
  if (DAT_009e0430 == 0) {
    DAT_009e0430 = 1;
    iVar1 = FUN_00578de0(0);
    if (iVar1 == 1) {
      FUN_00578b40(0x62);
      FUN_00578b40(99);
      FUN_00566150();
    }
    local_8 = 0;
    iVar1 = (*DAT_00cc748a)(0,0x40000,&LAB_00516991,1,0,&local_8);
    if (iVar1 != 0) {
      (*DAT_00cc74a2)(iVar1,0xffffffff);
    }
  }
  return;
}

