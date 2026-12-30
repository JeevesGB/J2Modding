// FUN_009af078 at 009af078

undefined4 __thiscall FUN_009af078(int param_1,int param_2)

{
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  uint local_8;
  
  bVar1 = false;
  DVar2 = GetTickCount();
  while( true ) {
    uVar5 = 0;
    local_8 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        uVar3 = FUN_009b66b3(param_1);
        local_8 = local_8 | uVar3;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 8));
    }
    if ((param_2 != -1) &&
       (DVar4 = GetTickCount(), DVar2 + param_2 == DVar4 || (int)((DVar2 + param_2) - DVar4) < 0))
    break;
    if (local_8 == 0) {
      if (bVar1) {
        return 0;
      }
    }
    else {
      bVar1 = true;
    }
  }
  return 0;
}

