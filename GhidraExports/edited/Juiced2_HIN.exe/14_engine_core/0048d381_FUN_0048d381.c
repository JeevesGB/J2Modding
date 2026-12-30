// FUN_0048d381 at 0048d381

bool __fastcall FUN_0048d381(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(*(int *)(param_1 + 0x18) + 0xc) != 0) ||
     (bVar1 = false, *(int *)(param_1 + 0x1dc) != 0)) {
    bVar1 = true;
  }
  if ((*(int *)(*(int *)(param_2 + 0x18) + 0xc) != 0) ||
     (bVar2 = false, *(int *)(param_2 + 0x1dc) != 0)) {
    bVar2 = true;
  }
  if (!bVar1) {
    if (bVar2) {
      bVar2 = true;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x278);
      if ((iVar3 == 0) || (iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x278), iVar4 == 0)) {
        bVar2 = false;
      }
      else {
        if ((*(int *)(iVar3 + 0x7c) + *(int *)(iVar3 + 0x5c) == 0) &&
           (*(int *)(iVar4 + 0x7c) + *(int *)(iVar4 + 0x5c) == 0)) {
          iVar3 = 8 - *(int *)(*(int *)(param_1 + 0x18) + 0x20);
          iVar4 = 8 - *(int *)(*(int *)(param_2 + 0x18) + 0x20);
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x7c) + *(int *)(iVar3 + 0x5c);
          iVar4 = *(int *)(iVar4 + 0x7c) + *(int *)(iVar4 + 0x5c);
        }
        bVar2 = iVar4 < iVar3;
      }
    }
  }
  return bVar2;
}

