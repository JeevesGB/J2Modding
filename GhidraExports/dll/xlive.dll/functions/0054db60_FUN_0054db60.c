// FUN_0054db60 at 0054db60

undefined4 FUN_0054db60(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 + param_1[3]) = 0xffffffff;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x10);
  *(undefined4 *)(param_1[3] + 0x18) = param_1[1];
  *(undefined4 *)(param_1[3] + 0x20) = *param_1;
  *(undefined4 *)(param_1[3] + 0x18) = param_1[1];
  *(uint *)(param_1[3] + 0x220) = *(uint *)(param_1[3] + 0x220) & 0xfffffffe;
  *(uint *)(param_1[3] + 0x220) = *(uint *)(param_1[3] + 0x220) | 2;
  memset((void *)(param_1[3] + 0x28),0,0x1f8);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1[3] + 0x224));
  return 0;
}

