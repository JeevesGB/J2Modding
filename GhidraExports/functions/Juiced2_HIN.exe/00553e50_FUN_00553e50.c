// FUN_00553e50 at 00553e50

undefined4 __fastcall FUN_00553e50(int param_1)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX < *(int *)(param_1 + 0x194) - *(int *)(param_1 + 400) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 400) + in_EAX * 4);
  }
  return 0;
}

