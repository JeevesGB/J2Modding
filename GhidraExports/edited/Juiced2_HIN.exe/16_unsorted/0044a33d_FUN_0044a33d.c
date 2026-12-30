// FUN_0044a33d at 0044a33d

undefined4 __thiscall FUN_0044a33d(void *this,int param_1)

{
  undefined4 extraout_ECX;
  
  if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) == 0) {
    if ((*(int *)(DAT_007992b0 + 0x2c) == 0) || (*(int *)((int)this + 0x10) != 0)) {
      FUN_0041c36f(this,0);
      FUN_0041af5e();
      if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
        FUN_0041c36f(extraout_ECX,1);
        FUN_0041af5e();
      }
    }
    else {
      FUN_0044a3a4((int)this);
    }
  }
  return 1;
}

