// FUN_00418298 at 00418298

int * FUN_00418298(int *param_1)

{
  int in_EAX;
  
  if (in_EAX == 0) {
    *param_1 = 0;
  }
  else {
    FUN_0056f110();
    if ((*(uint *)(*(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX + 8) & 0x40000000) != 0) {
      FUN_0056f130();
      in_EAX = 0;
    }
    *param_1 = in_EAX;
  }
  return param_1;
}

