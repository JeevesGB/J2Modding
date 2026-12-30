// FUN_008ed274 at 008ed274

void __thiscall FUN_008ed274(int param_1,int param_2,int param_3)

{
  param_1 = param_2 * 0x80 + 0xa0 + param_1;
  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 0x68);
  *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 0x69);
  *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 0x6a);
  *(undefined1 *)(param_3 + 8) = *(undefined1 *)(param_1 + 0x6b);
  *(undefined1 *)(param_3 + 9) = *(undefined1 *)(param_1 + 0x6c);
  *(undefined1 *)(param_3 + 10) = *(undefined1 *)(param_1 + 0x6d);
  *(undefined1 *)(param_3 + 0xb) = *(undefined1 *)(param_1 + 0x6e);
  *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(param_1 + 0x6f);
  return;
}

