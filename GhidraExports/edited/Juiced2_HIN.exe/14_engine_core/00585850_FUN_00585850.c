// FUN_00585850 at 00585850

void FUN_00585850(void)

{
  ulonglong uVar1;
  DWORD DVar2;
  int unaff_ESI;
  undefined1 local_2c [2];
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_20;
  ulonglong local_1c;
  longlong local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if ((*(int *)(unaff_ESI + 0x470) == 4) && (*(int *)(unaff_ESI + 0x34) == 0)) {
    local_1c = FUN_006bc496();
    if (local_1c == 0) {
      local_1c = 1;
    }
    uVar1 = local_1c;
    DVar2 = GetTickCount();
    local_c = 0x3a83126f;
    local_14 = uVar1 + DVar2;
    *(ulonglong *)(unaff_ESI + 0x8b0) = local_1c;
    local_28 = *(undefined2 *)(unaff_ESI + 0x10);
    *(longlong *)(unaff_ESI + 0x8b8) = local_14;
    *(ulonglong *)(unaff_ESI + 0x8c0) = CONCAT44(uStack_8,0x3a83126f);
    *(undefined4 *)(unaff_ESI + 0x8a8) = 0x40000000;
    *(undefined4 *)(unaff_ESI + 0x8f8) = 1;
    *(undefined4 *)(unaff_ESI + 0x900) = 0;
    *(undefined4 *)(unaff_ESI + 0x8fc) = 0;
    local_2a = 0;
    local_26 = 0xffff;
    local_24 = 0xffff;
    local_20 = 0xf;
    FUN_00585b30(unaff_ESI,(int)local_2c,0x10,1);
  }
  return;
}

