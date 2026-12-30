// FUN_004335c5 at 004335c5

void __thiscall FUN_004335c5(void *this,undefined4 param_1)

{
  undefined1 *puVar1;
  int in_EAX;
  
  puVar1 = (undefined1 *)(in_EAX + 0x178 + (int)this * 4);
  puVar1[3] = (char)((uint)param_1 >> 0x18);
  puVar1[2] = (char)((uint)param_1 >> 0x10);
  puVar1[1] = (char)((uint)param_1 >> 8);
  *puVar1 = (char)param_1;
  return;
}

