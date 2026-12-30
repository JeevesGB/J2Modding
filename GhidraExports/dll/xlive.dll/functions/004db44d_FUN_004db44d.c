// FUN_004db44d at 004db44d

int __thiscall FUN_004db44d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  FUN_004db412(param_4);
  iVar1 = FUN_00543191(param_2);
  *(int *)(param_1 + 4) = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}

