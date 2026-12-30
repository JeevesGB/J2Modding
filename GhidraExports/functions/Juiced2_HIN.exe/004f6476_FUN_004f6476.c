// FUN_004f6476 at 004f6476

void FUN_004f6476(void)

{
  void *this;
  int iVar1;
  void *this_00;
  int iVar2;
  
  this = DAT_007992a4;
  iVar2 = 0;
  iVar1 = FUN_004f61f2((int)DAT_007992a4);
  if (0 < iVar1) {
    do {
      iVar1 = FUN_004f6235(this,iVar2);
      if (*(int *)(iVar1 + 0x2c) != 0) {
        FUN_004f6235(this_00,iVar2);
        FUN_0045e54b();
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_004f61f2((int)this);
    } while (iVar2 < iVar1);
  }
  return;
}

