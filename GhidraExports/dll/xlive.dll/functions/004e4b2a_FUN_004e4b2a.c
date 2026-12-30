// FUN_004e4b2a at 004e4b2a

void FUN_004e4b2a(undefined4 param_1,undefined4 param_2)

{
  undefined1 *in_EAX;
  
  *(undefined4 *)(in_EAX + 8) = param_1;
  *in_EAX = 2;
  *(undefined4 *)(in_EAX + 0xc) = param_2;
  return;
}

