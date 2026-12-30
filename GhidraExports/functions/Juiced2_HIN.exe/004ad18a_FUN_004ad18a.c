// FUN_004ad18a at 004ad18a

undefined4 FUN_004ad18a(void)

{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00415416();
  if (iVar1 != 0) {
    FUN_004152a3(this,"SplitScreenToWipe",1,0,0);
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"splitscreen_cam2",10,0x3f000000);
  }
  return 1;
}

