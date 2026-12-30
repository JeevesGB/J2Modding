// FUN_008d0cc1 at 008d0cc1

undefined4 __fastcall FUN_008d0cc1(int param_1)

{
  DWORD DVar1;
  
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,100);
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xc) = DVar1;
  return 0;
}

