// FUN_00509f21 at 00509f21

undefined4 FUN_00509f21(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *this;
  
  iVar2 = *(int *)(*(int *)(DAT_0077fd8c * 0x80 + 0x34 + DAT_007992a4) + 0x2a8);
  iVar1 = FUN_00516b31(-1);
  if (((((*(int *)(iVar1 + 0x960) == 0) && (*(int *)(iVar2 + 0x2540) != 0)) &&
       (iVar1 = FUN_004f6235(this,0), *(int *)(*(int *)(iVar1 + 0x10) + 0x10) != iVar2)) &&
      (*(int *)(param_1 + 0x29c + param_2 * 4) == 0)) &&
     ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (DAT_007a09f4 == 0)))) {
    FUN_004c20eb();
    FUN_005914f0();
    iVar2 = FUN_004c2137();
    if ((iVar2 != 0) && ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (DAT_0078f2a4 <= DAT_007a9468)))) {
      return 1;
    }
  }
  return 0;
}

