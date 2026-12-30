// FUN_008d0a80 at 008d0a80

int __thiscall FUN_008d0a80(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 == 0) {
    *param_3 = 1;
    FUN_0086c817(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24),DAT_00a7b654 + 0xb8);
    iVar1 = FUN_008d0dc3();
    if (-1 < iVar1) {
      uVar2 = FUN_0089f00a(*(undefined4 *)(param_1 + 4),0);
      FUN_00945542(uVar2);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

