// FUN_009c7f71 at 009c7f71

undefined4 __thiscall FUN_009c7f71(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((param_2 == *(int *)(param_1 + 8)) && (*param_3 = 1, *(int *)(param_1 + 0x1c) != 0)) {
    iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
    (**(code **)(param_1 + 0x1c))
              (iVar1 + 1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x20));
  }
  return 0;
}

