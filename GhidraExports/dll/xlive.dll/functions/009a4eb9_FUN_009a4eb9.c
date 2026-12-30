// FUN_009a4eb9 at 009a4eb9

int __thiscall FUN_009a4eb9(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_2,&param_2);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_2 + 0x38))(param_2,&local_8);
    if (-1 < iVar1) {
      if (((local_8 == 3) || (local_8 == 4)) || (local_8 == 5)) {
        iVar1 = -0x7fffbffb;
      }
      else if (local_8 == 6) {
        iVar1 = (**(code **)(*param_2 + 0x24))(param_2);
      }
      else {
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}

