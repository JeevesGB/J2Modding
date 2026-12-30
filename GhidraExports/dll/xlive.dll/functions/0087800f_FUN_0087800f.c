// FUN_0087800f at 0087800f

undefined4 __thiscall FUN_0087800f(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    FUN_00939082(*(undefined4 *)(param_1 + 4),L"backBtn",param_1 + 0x78);
    *(undefined **)(param_1 + 0x68) = &DAT_0043e66c;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    piVar1 = (int *)FUN_00875ebc();
    (**(code **)(*piVar1 + 4))(0xb);
  }
  return 0;
}

