// FUN_00877472 at 00877472

undefined4 __thiscall FUN_00877472(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    *(undefined **)(param_1 + 0x68) = &DAT_00a690c0;
    *(undefined4 *)(param_1 + 0x6c) = 4;
    piVar1 = (int *)FUN_00875ebc();
    (**(code **)(*piVar1 + 4))(5);
  }
  return 0;
}

