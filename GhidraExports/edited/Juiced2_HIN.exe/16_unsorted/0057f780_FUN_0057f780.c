// FUN_0057f780 at 0057f780

void FUN_0057f780(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  DWORD DVar1;
  undefined4 *unaff_ESI;
  ulonglong local_18;
  undefined4 uStack_4;
  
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
  *(undefined2 *)(unaff_ESI + 2) = param_3;
  unaff_ESI[3] = param_4;
  unaff_ESI[4] = param_5;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[0xb] = 0;
  local_18 = FUN_006bc496();
  if (local_18 == 0) {
    local_18 = 1;
  }
  DVar1 = GetTickCount();
  *(ulonglong *)(unaff_ESI + 0xc) = local_18;
  *(ulonglong *)(unaff_ESI + 0xe) = (ulonglong)DVar1;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x14] = param_7;
  *(ulonglong *)(unaff_ESI + 0x10) = CONCAT44(uStack_4,0x3a83126f);
  unaff_ESI[0x13] = param_6;
  return;
}

