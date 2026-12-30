// FUN_0057f6a0 at 0057f6a0

void FUN_0057f6a0(undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  undefined4 *unaff_ESI;
  ulonglong local_1c;
  undefined4 uStack_8;
  
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xc] = 1;
  unaff_ESI[0xd] = 0;
  DVar1 = GetTickCount();
  unaff_ESI[0xe] = DVar1;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0x3a83126f;
  *unaff_ESI = param_1;
  unaff_ESI[1] = param_2;
  *(undefined2 *)(unaff_ESI + 2) = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[0xb] = 0;
  local_1c = FUN_006bc496();
  if (local_1c == 0) {
    local_1c = 1;
  }
  DVar1 = GetTickCount();
  *(ulonglong *)(unaff_ESI + 0xc) = local_1c;
  *(ulonglong *)(unaff_ESI + 0xe) = (ulonglong)DVar1;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  *(ulonglong *)(unaff_ESI + 0x10) = CONCAT44(uStack_8,0x3a83126f);
  return;
}

