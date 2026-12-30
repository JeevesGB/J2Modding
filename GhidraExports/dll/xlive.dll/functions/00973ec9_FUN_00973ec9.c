// FUN_00973ec9 at 00973ec9

undefined4 __fastcall FUN_00973ec9(int param_1)

{
  u_short uVar1;
  DWORD DVar2;
  
  if (*(HANDLE *)(param_1 + 8) != (HANDLE)0x0) {
    DVar2 = WaitForSingleObject(*(HANDLE *)(param_1 + 8),0);
    if (DVar2 == 0) {
      if (*(int *)(param_1 + 0x40) == 0x1500f0) {
        uVar1 = htons(*(u_short *)(param_1 + 0x2c));
        FUN_008ee109(2,uVar1);
      }
    }
    else {
      SetEvent(*(HANDLE *)(param_1 + 0xc));
    }
  }
  return 0;
}

