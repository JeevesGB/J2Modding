// FUN_00539341 at 00539341

DWORD FUN_00539341(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  puVar3 = local_24;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_28 = param_1;
  local_24[0] = param_2;
  local_24[1] = param_3;
  local_24[2] = param_4;
  local_24[3] = param_5;
  local_14 = param_6;
  local_10 = param_7;
  uStack_8 = 0;
  local_c = 0x4000004;
  DVar1 = FUN_0053855f(0xfe,0x26006,param_8,&local_28,0x1c,&local_c);
  if (-1 < (int)DVar1) {
    if (param_8 == 0) {
      DVar1 = GetLastError();
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar1 = 0x800703e5;
    }
  }
  return DVar1;
}

