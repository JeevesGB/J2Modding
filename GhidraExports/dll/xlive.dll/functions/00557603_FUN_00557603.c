// FUN_00557603 at 00557603

void __thiscall FUN_00557603(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_0093e61e(param_1[1],&local_8);
  if (-1 < iVar1) {
    FUN_0093e5b3(local_8,&local_c);
    (**(code **)*local_c)(param_2);
  }
  (**(code **)(*param_1 + 4))(param_2);
  return;
}

