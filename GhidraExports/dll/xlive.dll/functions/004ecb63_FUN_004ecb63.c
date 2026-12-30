// FUN_004ecb63 at 004ecb63

undefined4 __thiscall FUN_004ecb63(int param_1,void *param_2,size_t *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4f40) == 0) {
    uVar1 = 0x80070490;
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0xf3c),*(size_t *)(param_1 + 0x4f3c));
    *param_3 = *(size_t *)(param_1 + 0x4f3c);
    uVar1 = 0;
  }
  return uVar1;
}

