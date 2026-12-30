// FUN_005603f3 at 005603f3

void FUN_005603f3(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *local_10;
  undefined1 *local_c;
  
  local_10 = param_1;
  local_c = param_2 + param_3;
  if (param_1 == param_2) {
    do {
      local_c = local_c + -1;
      uVar1 = *local_10;
      *local_10 = *local_c;
      *local_c = uVar1;
      local_10 = local_10 + 1;
    } while (local_10 < local_c);
  }
  else {
    do {
      local_c = local_c + -1;
      *local_10 = *local_c;
      local_10 = local_10 + 1;
    } while (param_2 < local_c);
  }
  return;
}

