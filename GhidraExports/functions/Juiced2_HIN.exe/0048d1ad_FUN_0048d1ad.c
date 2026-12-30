// FUN_0048d1ad at 0048d1ad

undefined4 __fastcall FUN_0048d1ad(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  if (in_EAX[1] - *in_EAX >> 2 <= param_2) {
    return 0;
  }
  return *(undefined4 *)(*in_EAX + param_2 * 4);
}

