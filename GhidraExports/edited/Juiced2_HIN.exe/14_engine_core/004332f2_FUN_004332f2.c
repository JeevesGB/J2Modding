// FUN_004332f2 at 004332f2

void __fastcall FUN_004332f2(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  *in_EAX = *param_1;
  in_EAX[1] = param_1[1];
  in_EAX[2] = param_1[2];
  in_EAX[4] = *param_1;
  in_EAX[5] = param_1[1];
  in_EAX[6] = param_1[2];
  in_EAX[9] = 0;
  in_EAX[8] = 0;
  return;
}

