// FUN_009cc3b4 at 009cc3b4

undefined4 __fastcall FUN_009cc3b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00543191(0x60);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d02c5();
  }
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else if (*(int *)(param_1 + 0xd4) == 0) {
    iVar1 = FUN_009cebd4();
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x80004005;
    }
  }
  return uVar2;
}

