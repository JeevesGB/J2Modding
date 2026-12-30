// FUN_008773ce at 008773ce

undefined4 __thiscall FUN_008773ce(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    *(undefined **)(param_1 + 0x68) = &DAT_00a69068;
    *(undefined4 *)(param_1 + 0x6c) = 4;
    FUN_00939082(*(undefined4 *)(param_1 + 4),L"backBtn",param_1 + 0x78);
    piVar1 = (int *)FUN_00875ebc();
    (**(code **)(*piVar1 + 4))(4);
  }
  return 0;
}

