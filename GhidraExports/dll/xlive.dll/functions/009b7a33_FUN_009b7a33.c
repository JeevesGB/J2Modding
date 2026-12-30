// FUN_009b7a33 at 009b7a33

void __thiscall
FUN_009b7a33(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,void *param_6,size_t param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  FUN_009b7898(param_2);
  uVar1 = FUN_009b7307(*(undefined4 *)(param_1 + 0x1c),param_8,param_3,param_4,param_5,param_7);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (param_7 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    *(size_t *)(param_1 + 0x20) = param_7;
    memcpy(*(void **)(param_1 + 0x24),param_6,param_7);
  }
  return;
}

