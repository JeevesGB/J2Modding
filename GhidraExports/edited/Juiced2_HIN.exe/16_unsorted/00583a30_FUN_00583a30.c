// FUN_00583a30 at 00583a30

void FUN_00583a30(void)

{
  DWORD DVar1;
  int unaff_ESI;
  undefined8 local_1c;
  undefined4 uStack_8;
  
  if (*(int *)(unaff_ESI + 0x8fc) != 0) {
    GetTickCount();
    GetTickCount();
    local_1c = FUN_006bc496();
    if (local_1c == 0) {
      local_1c = 1;
    }
    DVar1 = GetTickCount();
    *(ulonglong *)(unaff_ESI + 0x8c8) = local_1c;
    *(ulonglong *)(unaff_ESI + 0x8d0) = local_1c + DVar1;
    *(ulonglong *)(unaff_ESI + 0x8d8) = CONCAT44(uStack_8,0x3a83126f);
  }
  return;
}

