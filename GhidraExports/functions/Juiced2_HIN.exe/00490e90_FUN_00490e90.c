// FUN_00490e90 at 00490e90

void __fastcall FUN_00490e90(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  *in_EAX = *param_1;
  in_EAX[1] = param_1[1];
  in_EAX[2] = param_1[2];
  in_EAX[3] = param_1[3];
  in_EAX[4] = param_1[4];
  in_EAX[5] = param_1[5];
  *(undefined1 *)(in_EAX + 6) = *(undefined1 *)(param_1 + 6);
  return;
}

