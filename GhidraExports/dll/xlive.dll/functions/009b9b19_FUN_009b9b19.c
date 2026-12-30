// FUN_009b9b19 at 009b9b19

void __thiscall FUN_009b9b19(undefined4 *param_1,undefined4 *param_2)

{
  DWORD DVar1;
  uint uVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  uVar2 = param_2[3];
  param_1[6] = uVar2;
  uVar2 = uVar2 >> 2;
  param_1[7] = uVar2;
  if (uVar2 < (uint)param_2[5]) {
    param_1[7] = param_2[5];
  }
  param_1[8] = 0;
  DVar1 = GetTickCount();
  param_1[9] = DVar1;
  param_1[10] = DVar1;
  param_1[0xb] = param_1[2];
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = param_1[6];
  return;
}

