// FUN_004e4b42 at 004e4b42

undefined4 FUN_004e4b42(int *param_1)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (in_EAX - 1U < 0x34) {
    *param_1 = in_EAX;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

