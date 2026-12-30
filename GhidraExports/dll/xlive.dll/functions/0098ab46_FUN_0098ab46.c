// FUN_0098ab46 at 0098ab46

void __fastcall FUN_0098ab46(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  
  DVar1 = GetTickCount();
  uVar2 = 0;
  do {
    *(DWORD *)(uVar2 + 0x14 + *(int *)(param_1 + 0xc)) = DVar1;
    uVar2 = uVar2 + 0x18;
  } while (uVar2 < 0x12c0);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

