// FUN_00689860 at 00689860

void __thiscall FUN_00689860(void *this,int param_1)

{
  uint uVar1;
  int *local_4;
  
  FUN_00688ef0(this,(int *)&local_4);
  if (DAT_007a101c != 0) {
    FUN_006885c0(param_1);
  }
  if (local_4 != (int *)0x0) {
    uVar1 = InterlockedDecrement(local_4 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*local_4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

