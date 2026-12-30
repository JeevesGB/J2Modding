// FUN_008a6414 at 008a6414

undefined4 __fastcall FUN_008a6414(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00543191(0x60);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_008a633c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x840),
                         *(undefined4 *)(*(int *)(param_1 + 4) + 0x844));
  }
  *(int *)(param_1 + 0x20c) = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_008a627b();
    return uVar2;
  }
  return 0x8007000e;
}

