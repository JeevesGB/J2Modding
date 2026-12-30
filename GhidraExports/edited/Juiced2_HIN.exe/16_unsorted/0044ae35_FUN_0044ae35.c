// FUN_0044ae35 at 0044ae35

undefined4 __fastcall FUN_0044ae35(int param_1)

{
  int in_EAX;
  
  if (param_1 < *(int *)(in_EAX + 0x1cc) - *(int *)(in_EAX + 0x1c8) >> 2) {
    return *(undefined4 *)(*(int *)(in_EAX + 0x1c8) + param_1 * 4);
  }
  return 0;
}

