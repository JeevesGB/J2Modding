// FUN_004c088f at 004c088f

void FUN_004c088f(void)

{
  int *in_EAX;
  
  FUN_004c158b();
  if (*in_EAX != 0) {
    FUN_0056e3b0(*in_EAX);
  }
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  return;
}

