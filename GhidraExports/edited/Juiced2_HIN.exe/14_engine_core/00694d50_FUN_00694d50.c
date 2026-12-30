// FUN_00694d50 at 00694d50

void __fastcall FUN_00694d50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  uVar2 = 0;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  FUN_00674ad0(*(undefined4 **)(param_1 + 0x28),iVar1,uVar2);
  return;
}

