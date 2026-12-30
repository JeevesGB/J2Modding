// FUN_005087f4 at 005087f4

void __thiscall FUN_005087f4(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    memcpy(*(void **)(param_1 + 0xc),*(void **)(param_2 + 0xc),*(int *)(param_1 + 0x14) << 2);
    if ((*(void **)(param_1 + 0x10) != (void *)0x0) && (*(void **)(param_2 + 0x10) != (void *)0x0))
    {
      memcpy(*(void **)(param_1 + 0x10),*(void **)(param_2 + 0x10),*(int *)(param_1 + 0x14) << 2);
    }
    memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),
           (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) * 4 + 4);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  }
  return;
}

