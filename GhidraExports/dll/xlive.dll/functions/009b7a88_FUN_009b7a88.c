// FUN_009b7a88 at 009b7a88

void __thiscall
FUN_009b7a88(int param_1,undefined4 param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_009b7898(param_2);
  uVar1 = FUN_009b7446(*(undefined4 *)(param_1 + 0x1c),param_5,param_4);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    *(size_t *)(param_1 + 0x20) = param_4;
    memcpy(*(void **)(param_1 + 0x24),param_3,param_4);
  }
  return;
}

