// FUN_009c7af8 at 009c7af8

undefined4 __thiscall FUN_009c7af8(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 1;
  iVar1 = **(int **)(param_2 + 0x10);
  if (iVar1 == param_1 + 200) {
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  else {
    if (iVar1 != param_1 + 0x318) {
      iVar1 = *(int *)(iVar1 + 0x28);
      FUN_00547c82(iVar1 + 0x28c,0x104,L"memory://%X,%X",
                   *(undefined4 *)(*(int *)(iVar1 + 0x288) + 0x338),
                   *(undefined4 *)(*(int *)(iVar1 + 0x288) + 0x33c));
      *(int *)(param_1 + 0x690) = *(int *)(param_1 + 0x690) + -1;
      iVar1 = FUN_009c7022(iVar1,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_009c3b38(*(undefined4 *)(iVar1 + 0x288));
      if (*(undefined4 **)(iVar1 + 0x288) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar1 + 0x288))(1);
      }
      *(undefined4 *)(iVar1 + 0x288) = 0;
      *(undefined2 *)(iVar1 + 0x28c) = 0;
      return 0;
    }
    FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,1);
    iVar1 = *(int *)(param_1 + 0x310);
    if (iVar1 == -1) {
      FUN_009c7929();
      return 0;
    }
    *(int *)(param_1 + 0x310) = iVar1 + 1;
  }
  FUN_009c6fc2();
  return 0;
}

