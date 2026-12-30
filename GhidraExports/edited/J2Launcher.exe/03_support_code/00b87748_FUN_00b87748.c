// FUN_00b87748 at 00b87748

int __thiscall FUN_00b87748(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (param_1[2] <= local_8) {
      return -1;
    }
    cVar1 = FUN_00b877a8(*(undefined4 *)(*param_1 + local_8 * 4),*param_2);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

