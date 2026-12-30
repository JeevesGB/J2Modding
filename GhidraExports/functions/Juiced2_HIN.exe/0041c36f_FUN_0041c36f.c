// FUN_0041c36f at 0041c36f

undefined4 __fastcall FUN_0041c36f(undefined4 param_1,uint param_2)

{
  int *in_EAX;
  
  if (param_2 < (uint)(in_EAX[1] - *in_EAX >> 2)) {
    return *(undefined4 *)(*in_EAX + param_2 * 4);
  }
  return 0;
}

