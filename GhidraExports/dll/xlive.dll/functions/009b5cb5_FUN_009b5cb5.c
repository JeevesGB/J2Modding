// FUN_009b5cb5 at 009b5cb5

void __fastcall FUN_009b5cb5(int param_1)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) & 0xffffffef;
  iVar1 = *(int *)(param_1 + 0x30c);
  *(int *)(param_1 + 0x30c) = 0;
  if (*(int *)(param_1 + 0x14) == 3) {
    FUN_009b1596();
  }
  else {
    iVar2 = FUN_009b711f(*(undefined1 *)(*(int *)(iVar1 + 0x1c) + 2));
    if (iVar2 < 3) {
      FUN_009b3204(iVar1);
    }
    else if (iVar2 == 3) {
      FUN_009b32ad(iVar1);
    }
    else if (iVar2 == 5) {
      FUN_009b3275(iVar1);
    }
    else if (iVar2 == 6) {
      FUN_009b32ad(iVar1);
    }
    else if (iVar2 == 7) {
      FUN_009b3230(iVar1);
    }
    else {
      FUN_009b525c(iVar1);
    }
  }
  FUN_009b438b();
  FUN_009b1596();
  return;
}

