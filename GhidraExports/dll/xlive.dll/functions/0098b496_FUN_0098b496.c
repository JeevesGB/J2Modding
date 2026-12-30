// FUN_0098b496 at 0098b496

void __thiscall FUN_0098b496(int param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  
  DVar1 = GetTickCount();
  uVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0xc) + uVar3;
    if (*(int *)(iVar2 + 0x10) == param_2) {
      *(DWORD *)(iVar2 + 0x14) = DVar1;
    }
    uVar3 = uVar3 + 0x18;
  } while (uVar3 < 0x1c20);
  return;
}

