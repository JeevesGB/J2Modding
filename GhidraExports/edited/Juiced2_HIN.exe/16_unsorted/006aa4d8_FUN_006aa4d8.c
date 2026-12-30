// FUN_006aa4d8 at 006aa4d8

undefined4 __fastcall FUN_006aa4d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_006aa132(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_006a9f13(param_1,-99);
    return uVar2;
  }
  _memset(*(void **)(param_1 + 0x1c),0,*(size_t *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return 0;
}

