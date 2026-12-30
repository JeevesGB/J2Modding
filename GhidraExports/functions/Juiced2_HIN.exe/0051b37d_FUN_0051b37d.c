// FUN_0051b37d at 0051b37d

void __fastcall FUN_0051b37d(int param_1)

{
  int in_EAX;
  
  if (*(int *)(param_1 + 4) < in_EAX) {
    *(int *)(param_1 + 4) = in_EAX;
    if (in_EAX == 3) {
      *(undefined1 *)(param_1 + 0x7f4) = 1;
      FUN_0051b274();
    }
    if (9 < *(int *)(param_1 + 4)) {
      *(undefined4 *)(param_1 + 4) = 9;
    }
  }
  return;
}

