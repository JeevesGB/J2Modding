// FUN_004e4e22 at 004e4e22

int __thiscall
FUN_004e4e22(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            void *param_6)

{
  int iVar1;
  
  if (param_5 < 0x1fffffff) {
    iVar1 = FUN_004e4d63(param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_00543057(0x18000000,param_5 << 3,(undefined4 *)(param_1 + 0x14));
      if (-1 < iVar1) {
        memcpy(*(void **)(param_1 + 0x14),param_6,param_5 << 3);
        *(uint *)(param_1 + 0x18) = param_5;
        *(undefined4 *)(param_1 + 0x10) = param_2;
      }
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

