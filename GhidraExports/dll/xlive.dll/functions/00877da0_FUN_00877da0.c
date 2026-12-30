// FUN_00877da0 at 00877da0

undefined4 __thiscall FUN_00877da0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    *(undefined **)(param_1 + 0x68) = &DAT_00a69260;
    *(undefined4 *)(param_1 + 0x6c) = 3;
    piVar1 = (int *)FUN_00875ebc();
    (**(code **)(*piVar1 + 4))(9);
  }
  return 0;
}

