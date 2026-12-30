// FUN_00521ce2 at 00521ce2

undefined4 * __thiscall FUN_00521ce2(void *this,undefined4 *param_1)

{
  undefined4 in_EAX;
  void *pvVar1;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 2;
  param_1[2] = in_EAX;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0049902b();
  pvVar1 = (void *)0x0;
  if (this != (void *)0x0) {
    do {
      *(undefined4 *)(param_1[5] + (int)pvVar1 * 4) = *param_1;
      pvVar1 = (void *)((int)pvVar1 + 1);
    } while (pvVar1 < this);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}

