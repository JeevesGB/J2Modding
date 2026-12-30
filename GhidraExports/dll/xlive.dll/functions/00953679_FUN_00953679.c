// FUN_00953679 at 00953679

undefined4 __thiscall FUN_00953679(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  *puVar1 = *(undefined4 *)(param_1 + 0xc);
  puVar1[1] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  return 0;
}

