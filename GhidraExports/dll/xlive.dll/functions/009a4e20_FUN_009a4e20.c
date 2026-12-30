// FUN_009a4e20 at 009a4e20

int __thiscall FUN_009a4e20(int param_1,undefined4 param_2)

{
  int iVar1;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 8))(param_2,&local_8);
  if (iVar1 == 0) {
    (**(code **)(*local_8 + 0x20))(local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}

