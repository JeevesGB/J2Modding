// FUN_0087f8bf at 0087f8bf

void __thiscall FUN_0087f8bf(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = FUN_0087cf97(*(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4),&param_2,
                       *(undefined4 *)(param_1 + 4));
  if (-1 < iVar2) {
    iVar2 = FUN_0093c3fa(*(undefined4 *)(param_1 + 4),param_2,*(undefined1 *)(DAT_00a7900c + 0x6b8))
    ;
    if (-1 < iVar2) {
      *(int *)(param_1 + 0x10) = param_2;
      *(int *)(param_1 + 0x14) = iVar1;
    }
  }
  return;
}

