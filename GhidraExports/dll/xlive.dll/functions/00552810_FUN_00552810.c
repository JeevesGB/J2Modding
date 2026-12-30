// FUN_00552810 at 00552810

undefined4 FUN_00552810(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x224));
    iVar1 = thunk_FUN_005453b2();
    if (iVar1 == 0) {
      if ((*(byte *)(param_2 + 0x220) & 2) == 0) {
        uVar2 = 0x80070006;
      }
      else {
        uVar2 = FUN_0055226b(param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_3
                            );
      }
    }
    else {
      uVar2 = 0x800704c7;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x224));
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

