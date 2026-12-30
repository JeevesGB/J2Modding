// FUN_009539a9 at 009539a9

undefined4 __thiscall FUN_009539a9(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x2c) = param_2;
  }
  else {
    for (; *(int *)(iVar1 + 0x20) != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    }
    *(int *)(iVar1 + 0x20) = param_2;
    *(int *)(param_2 + 0x24) = iVar1;
  }
  *(int *)(param_2 + 0x28) = param_1;
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 0x8000;
  return 0;
}

