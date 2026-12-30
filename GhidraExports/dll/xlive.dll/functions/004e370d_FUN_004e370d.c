// FUN_004e370d at 004e370d

int __thiscall FUN_004e370d(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    iVar1 = FUN_004e34e7((int)&param_2 + 3);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = param_2._3_1_ >> 5 & 1;
    }
    uVar2 = -(uint)((param_2._3_1_ & 0x1f) < *(uint *)(*(int *)(param_1 + 4) + 0x200)) &
            (param_2._3_1_ & 0x1f) * 0x10 + *(int *)(param_1 + 4);
    *param_3 = uVar2;
    if (uVar2 != 0) {
      return iVar1;
    }
  }
  return -0x7fffbffb;
}

