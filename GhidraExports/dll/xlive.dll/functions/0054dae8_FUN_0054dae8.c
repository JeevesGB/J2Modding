// FUN_0054dae8 at 0054dae8

undefined4 FUN_0054dae8(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)param_1[3] = 0xffffffff;
  *(undefined4 *)(param_1[3] + 8) = *param_1;
  *(undefined4 *)(param_1[3] + 0x60) = param_1[1];
  *(undefined4 *)(param_1[3] + 0x68) = param_1[2];
  if ((*(int *)(param_1[3] + 0x58) == 0 && *(int *)(param_1[3] + 0x5c) == 0) ||
     ((param_1[2] & 0x70001000) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(param_1[3] + 0x74) = uVar1;
  *(undefined4 *)(param_1[3] + 0x70) = 0xffffffff;
  *(uint *)(param_1[3] + 0x6c) = *(uint *)(param_1[3] + 0x6c) & 0xfffffffe;
  *(uint *)(param_1[3] + 0x6c) = *(uint *)(param_1[3] + 0x6c) | 2;
  *(undefined4 *)(param_1[3] + 4) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1[3] + 0x78));
  return 0;
}

