// FUN_0096d846 at 0096d846

void __fastcall FUN_0096d846(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  int local_8;
  
  DVar4 = GetTickCount();
  local_8 = 0x20;
  do {
    iVar1 = *param_1;
    *param_1 = 0;
    iVar3 = 0;
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
      if ((*(uint *)(iVar2 + 8) == 0) || (DVar4 <= *(uint *)(iVar2 + 8))) {
        iVar3 = iVar2;
        if (*param_1 == 0) {
          *param_1 = iVar2;
        }
      }
      else {
        if (iVar3 == 0) {
          *param_1 = iVar1;
        }
        else {
          *(int *)(iVar3 + 0xc) = iVar1;
        }
        FUN_0096d734(1);
      }
    }
    param_1 = param_1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

