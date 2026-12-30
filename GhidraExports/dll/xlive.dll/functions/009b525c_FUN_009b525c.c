// FUN_009b525c at 009b525c

void __thiscall FUN_009b525c(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  DWORD DVar4;
  int iVar5;
  
  DVar4 = GetTickCount();
  if ((*(byte *)(param_2 + 0x14c) & 2) == 0) {
    FUN_009b1596();
  }
  else {
    iVar5 = FUN_009b9d9e(*(undefined4 *)(param_2 + 0x38));
    iVar5 = iVar5 + DVar4;
    bVar2 = *(byte *)(*(int *)(param_2 + 0x1c) + 2) >> 5;
    bVar3 = bVar2 & 3;
    if ((bVar2 & 3) == 0) {
      *(int *)(param_2 + 0x3c) = iVar5 + 0x7ffffff0;
      piVar1 = (int *)(param_2 + 0x10);
      *piVar1 = param_1 + 0x2ec;
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x2f0);
      **(int **)(param_1 + 0x2f0) = (int)piVar1;
      *(int **)(param_1 + 0x2f0) = piVar1;
    }
    else {
      if (bVar3 == 1) {
        iVar5 = iVar5 + 2000;
      }
      else if (bVar3 == 2) {
        iVar5 = iVar5 + 4;
      }
      *(int *)(param_2 + 0x3c) = iVar5;
      FUN_009b3398(param_2);
    }
  }
  FUN_009b2e2f(DVar4);
  return;
}

