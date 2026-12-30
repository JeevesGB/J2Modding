// FUN_009c19c6 at 009c19c6

int __thiscall FUN_009c19c6(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (*param_2 == 0) {
    param_2 = (int *)0x0;
    local_c = param_1;
    do {
      if (*(uint *)(param_1 + 0x20) <= param_2) break;
      piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + (int)param_2 * 4);
      local_c = 0;
      local_8 = (**(code **)(*piVar1 + 8))(&local_c);
      if (local_c == 0) {
        param_2 = (int *)((int)param_2 + 1);
      }
      else {
        FUN_009c3857(param_2);
        (**(code **)*piVar1)(1);
      }
    } while (-1 < local_8);
    if (-1 < local_8) {
      if (*(int *)(param_1 + 0x20) == 0) {
        local_8 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
        *(uint *)(param_1 + 0x18) = (uint)(local_8 < 0);
      }
      else {
        local_8 = 0;
      }
    }
    *param_3 = 1;
  }
  else {
    local_8 = -0x7fff0001;
    *param_3 = 0;
  }
  return local_8;
}

