// FUN_008f301d at 008f301d

void __thiscall FUN_008f301d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 4) = param_1;
  *(int *)param_1 = param_1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  iVar1 = param_1 + 0x2c;
  *(int *)(param_1 + 0x30) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar1 = param_1 + 0x38;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = param_1 + 0x48;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(int *)(param_1 + 0x4c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}

