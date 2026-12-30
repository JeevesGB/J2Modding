// FUN_00882942 at 00882942

void __fastcall FUN_00882942(int param_1)

{
  DWORD DVar1;
  
  if (*(int *)(param_1 + 0x13c0) != 0) {
    DVar1 = GetTickCount();
    *(DWORD *)(param_1 + 0x144) = DVar1;
    FUN_004ff05e(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),1,2000);
    FUN_0088217c(0x12,0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x128),1);
    FUN_008b71ee(*(undefined4 *)(param_1 + 0x120),0,1);
  }
  return;
}

