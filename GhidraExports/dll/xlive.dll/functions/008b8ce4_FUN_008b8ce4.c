// FUN_008b8ce4 at 008b8ce4

undefined4 __thiscall FUN_008b8ce4(int param_1,int param_2,int param_3)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    do {
      if (((*(int *)(iVar2 + 8) != 0) && (*(int *)(iVar2 + 0x10) == param_2)) &&
         (*(int *)(iVar2 + 0x14) == param_3)) {
        DVar1 = GetTickCount();
        *(DWORD *)(iVar2 + 0x18) = DVar1;
        return *(undefined4 *)(iVar2 + 8);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return 0;
}

