// FUN_0085d004 at 0085d004

int __fastcall FUN_0085d004(int param_1)

{
  DWORD DVar1;
  int iVar2;
  
  DVar1 = GetTickCount();
  if ((*(int *)(param_1 + 0x40) == 0) &&
     (*(uint *)(param_1 + 0x4c) <= DVar1 - *(int *)(param_1 + 0x48))) {
    *(DWORD *)(param_1 + 0x48) = DVar1;
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) * 2;
    iVar2 = FUN_0085cccc();
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}

