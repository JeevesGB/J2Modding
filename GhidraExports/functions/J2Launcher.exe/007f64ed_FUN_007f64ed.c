// FUN_007f64ed at 007f64ed

undefined4 __thiscall FUN_007f64ed(int param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uStack_14;
  
  iVar1 = FUN_007f6428();
  if (param_2 < iVar1) {
    iVar1 = FUN_007f6428();
    if (param_3 < iVar1) {
      if ((param_5 == (uint *)0x0) || (param_4 == (int *)0x0)) {
        uStack_14 = 1;
      }
      else {
        iVar1 = FUN_007f63eb();
        if (iVar1 == 0) {
          uStack_14 = 8;
        }
        else {
          *param_5 = (uint)*(ushort *)
                            (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + param_2 * 4) + 0x28)
                                     + param_3 * 4) + 4);
          *param_4 = iVar1;
          uStack_14 = 0;
        }
      }
    }
    else {
      uStack_14 = 10;
    }
  }
  else {
    uStack_14 = 9;
  }
  return uStack_14;
}

