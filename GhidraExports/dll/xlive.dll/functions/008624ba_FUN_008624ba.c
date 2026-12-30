// FUN_008624ba at 008624ba

undefined4 __thiscall FUN_008624ba(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  DWORD DVar4;
  DWORD DVar5;
  
  DVar5 = *(DWORD *)(param_1 + 0xc);
  if (DVar5 == 0) {
LAB_008624d6:
    bVar2 = true;
  }
  else {
    DVar4 = GetTickCount();
    if (DVar4 != DVar5 && -1 < (int)(DVar4 - DVar5)) goto LAB_008624d6;
    bVar2 = false;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    DVar5 = GetTickCount();
    if ((int)(DVar5 - iVar1) < 1) {
      bVar3 = false;
      goto LAB_008624f1;
    }
  }
  bVar3 = true;
LAB_008624f1:
  if (bVar2) {
    if (!bVar3) {
      return 1;
    }
  }
  else if (bVar3) {
    return 0xffffffff;
  }
  return 0;
}

