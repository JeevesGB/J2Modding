// FUN_0098f947 at 0098f947

undefined4 __thiscall FUN_0098f947(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_2 != 0xfe) && (*(int *)(param_1 + 0x18) == param_2)) ||
     (((param_3 != 0 || (param_4 != 0)) &&
      (((*(int *)(param_1 + 8) == param_3 && (*(int *)(param_1 + 0xc) == param_4)) ||
       ((*(int *)(param_1 + 0x10) == param_3 && (*(int *)(param_1 + 0x14) == param_4)))))))) {
    uVar1 = 1;
  }
  return uVar1;
}

