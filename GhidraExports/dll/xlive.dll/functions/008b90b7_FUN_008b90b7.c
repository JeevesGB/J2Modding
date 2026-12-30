// FUN_008b90b7 at 008b90b7

undefined4 __thiscall FUN_008b90b7(int param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    do {
      if ((*(int *)(iVar2 + 8) != 0) && (*(int *)(iVar2 + 0xc) == param_2)) {
        DVar1 = GetTickCount();
        *(DWORD *)(iVar2 + 0x10) = DVar1;
        return *(undefined4 *)(iVar2 + 8);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x14;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  return 0;
}

