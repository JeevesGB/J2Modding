// FUN_009b438b at 009b438b

void __fastcall FUN_009b438b(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = false;
  bVar2 = false;
  if (*(int *)(param_1 + 8) == 3) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  }
  else {
    if (((*(byte *)(param_1 + 0x364) & 4) == 0) &&
       (((*(int *)(param_1 + 8) != *(int *)(param_1 + 0x14) ||
         (*(int **)(param_1 + 0x1a8) != (int *)(param_1 + 0x1a8))) || (*(int *)(param_1 + 500) != 0)
        ))) {
      InterlockedIncrement((LONG *)(param_1 + 4));
      *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 4;
      bVar1 = true;
    }
    if (((*(byte *)(param_1 + 0x364) & 0x10) == 0) && (*(int *)(param_1 + 0x14) != 3)) {
      if (((*(byte *)(param_1 + 0xdc) & 2) == 0) && ((*(byte *)(param_1 + 0x360) & 8) == 0)) {
        iVar3 = FUN_009b2dc9();
        if (iVar3 != 0) {
          uVar4 = FUN_009b9d75();
          if (uVar4 < 0x12) {
            *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 8;
          }
          else {
            FUN_009b297e(uVar4);
          }
        }
      }
      if ((*(byte *)(param_1 + 0x360) & *(byte *)(param_1 + 0x361)) != 0) {
        InterlockedIncrement((LONG *)(param_1 + 4));
        *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 0x10;
        bVar2 = true;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    if (bVar1) {
      FUN_009b17a1(param_1);
    }
    if (bVar2) {
      FUN_009b22fd(param_1);
    }
  }
  return;
}

