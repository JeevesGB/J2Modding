// FUN_00454a38 at 00454a38

int * FUN_00454a38(int *param_1)

{
  int in_EAX;
  
  if (in_EAX == 0) {
    *param_1 = 0;
  }
  else {
    FUN_0056f110();
    if ((*(uint *)(in_EAX + 4) & 0x40000000) != 0) {
      FUN_0056f130();
      in_EAX = 0;
    }
    *param_1 = in_EAX;
  }
  return param_1;
}

