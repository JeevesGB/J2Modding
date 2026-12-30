// FUN_005945a0 at 005945a0

undefined4 __fastcall FUN_005945a0(char *param_1)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x3c) != 0) {
    return *(undefined4 *)(DAT_007a0c80 + 0x400 + *param_1 * 4);
  }
  return 0;
}

