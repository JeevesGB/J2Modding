// FUN_009b652d at 009b652d

undefined4 __thiscall FUN_009b652d(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x14) != 3) {
    iVar1 = FUN_009b711f(*(undefined1 *)(*(int *)(param_2 + 0x28) + 2));
    if (iVar1 == 2) {
      uVar2 = FUN_009b4a13(param_2);
    }
    else if (iVar1 == 3) {
      uVar2 = FUN_009b4bc9(param_2);
    }
    else if (iVar1 == 4) {
      uVar2 = FUN_009b4c23(param_2);
    }
    else if (iVar1 == 5) {
      uVar2 = FUN_009b4c90(param_2);
    }
    else if (iVar1 == 6) {
      uVar2 = FUN_009b6014(param_2);
    }
    else if (iVar1 == 7) {
      uVar2 = FUN_009b60d4(param_2);
    }
    else if (iVar1 == 0x80) {
      uVar2 = FUN_009b6388(param_2);
    }
  }
  FUN_009b438b();
  return uVar2;
}

