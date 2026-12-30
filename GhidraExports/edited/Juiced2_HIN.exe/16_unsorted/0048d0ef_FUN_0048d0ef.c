// FUN_0048d0ef at 0048d0ef

void FUN_0048d0ef(undefined4 param_1)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = *in_EAX;
  FUN_00499865(0xc);
  if ((in_EAX[4] == 0) || (*(int *)(in_EAX[4] + 0x3c) == 1)) {
    in_EAX[5] = 1;
  }
  else {
    in_EAX[5] = param_1;
  }
  in_EAX[8] = 0;
  in_EAX[9] = DAT_007733ac;
  FUN_0048d20c();
  return;
}

