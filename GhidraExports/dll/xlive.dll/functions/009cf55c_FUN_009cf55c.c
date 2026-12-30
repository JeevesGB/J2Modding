// FUN_009cf55c at 009cf55c

void FUN_009cf55c(short *param_1)

{
  short sVar1;
  short *psVar2;
  ulong uVar3;
  ushort uVar4;
  uint local_4c [12];
  wchar_t *local_1c;
  wchar_t local_18 [6];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  local_c = 0;
  local_1c = (wchar_t *)0x0;
  local_4c[0] = 0x4b640;
  local_4c[1] = 0x4b8fb;
  local_4c[2] = 0x4b960;
  local_4c[3] = 0x4bc1b;
  local_4c[4] = 0x4bfa0;
  local_4c[5] = 0x4c323;
  local_4c[6] = 0x4d198;
  local_4c[7] = 0x4d25f;
  local_4c[8] = 0x51784;
  local_4c[9] = 0x51c97;
  local_4c[10] = 0x56220;
  local_4c[0xb] = 0x57a57;
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  if ((int)psVar2 - (int)(param_1 + 1) >> 1 == 0x10) {
    FUN_009cf539(local_18,param_1,7);
    uVar3 = wcstoul(local_18,&local_1c,10);
    do {
      if ((local_4c[(uint)uVar4 * 2] <= uVar3) || (uVar3 <= local_4c[(uint)uVar4 * 2 + 1])) {
        FUN_009cefdc(param_1,0x10);
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 6);
  }
  FUN_0045228a();
  return;
}

