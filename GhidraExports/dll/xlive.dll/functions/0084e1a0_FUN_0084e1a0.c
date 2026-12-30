// FUN_0084e1a0 at 0084e1a0

char __thiscall FUN_0084e1a0(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    *param_4 = 0;
    return (*(int *)(param_1 + 0x40) != 0) + '\x02';
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  memcpy(param_2,(void *)((*(int *)(*(int *)(param_1 + 0x48) + 0xc) +
                          *(int *)(*(int *)(param_1 + 0x48) + 4)) - uVar1),param_3);
  *param_4 = param_3;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) - param_3;
  return (*(int *)(param_1 + 0x40) != 0) + '\x02';
}

