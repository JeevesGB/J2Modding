// FUN_00916dd8 at 00916dd8

void __fastcall FUN_00916dd8(int param_1)

{
  DWORD DVar1;
  
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,0x10);
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x68) = DVar1;
  if (*(int *)(param_1 + 0x58) != 0) {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
      FUN_00911690(0,1);
    }
    FUN_00916c63(0);
  }
  return;
}

