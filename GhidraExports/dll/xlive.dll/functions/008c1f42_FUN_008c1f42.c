// FUN_008c1f42 at 008c1f42

undefined4 __thiscall FUN_008c1f42(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x28));
  if (iVar1 == 0) {
    iVar1 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_2 + 0x154) = 0;
    *(undefined4 *)(param_2 + 0x158) = 0;
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x150) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x150) = 1;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x150) = 1;
    *(undefined4 *)(param_2 + 0x154) = 1;
    iVar1 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x2c));
    *(uint *)(param_2 + 0x158) = (uint)(iVar1 != 0);
  }
  return 0;
}

