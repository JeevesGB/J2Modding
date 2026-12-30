// FUN_0044f34f at 0044f34f

void __fastcall FUN_0044f34f(int param_1)

{
  int in_EAX;
  
  *(int *)(in_EAX + 0x18) = param_1;
  if (param_1 == 0) {
    *(undefined4 *)(in_EAX + 0x14) = 0;
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 2) {
      *(undefined4 *)(in_EAX + 0x14) = 2;
      return;
    }
    if (param_1 != 3) {
      if (param_1 != 4) {
        *(undefined4 *)(in_EAX + 0x14) = 0xffffffff;
        return;
      }
      *(undefined4 *)(in_EAX + 0x14) = 3;
      return;
    }
  }
  *(undefined4 *)(in_EAX + 0x14) = 1;
  return;
}

