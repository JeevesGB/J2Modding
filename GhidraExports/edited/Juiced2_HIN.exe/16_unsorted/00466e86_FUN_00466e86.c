// FUN_00466e86 at 00466e86

undefined4 __fastcall FUN_00466e86(int param_1)

{
  int in_EAX;
  
  if (param_1 < *(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2) {
    return *(undefined4 *)(*(int *)(in_EAX + 8) + param_1 * 4);
  }
  return 0;
}

