// FUN_00494ccb at 00494ccb

void __thiscall FUN_00494ccb(void *this,int param_1)

{
  uint uVar1;
  
  FUN_0063f760((undefined4 *)((int)this + 8));
  uVar1 = 0;
  if (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 != 0) {
    do {
      FUN_00497804();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2));
  }
  uVar1 = FUN_00494d24();
  if (uVar1 < 0x28) {
    FUN_004943be((uint3)uVar1,param_1);
  }
  return;
}

