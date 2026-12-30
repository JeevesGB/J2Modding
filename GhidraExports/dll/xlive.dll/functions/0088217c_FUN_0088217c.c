// FUN_0088217c at 0088217c

void __thiscall FUN_0088217c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  size_t _Size;
  undefined1 local_40 [60];
  
  uVar1 = *(uint *)(param_1 + 0xd8);
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  if (uVar1 - param_3 != 0) {
    _Size = (uVar1 - param_3) * 4;
    memcpy(local_40,(void *)(param_1 + 0xdc + param_3 * 4),_Size);
    memcpy((void *)(param_1 + 0xe0 + param_3 * 4),local_40,_Size);
  }
  *(undefined4 *)(param_1 + 0xdc + param_3 * 4) = param_2;
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  return;
}

