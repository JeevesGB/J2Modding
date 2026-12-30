// FUN_0089e88e at 0089e88e

void FUN_0089e88e(undefined2 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 local_220 [2];
  undefined4 local_21c;
  DWORD local_218 [2];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975095(local_210);
  if (-1 < iVar1) {
    local_218[1] = 0xb;
    local_218[0] = 8;
    uVar2 = SHGetValueW((HKEY)0x80000001,local_210,L"GuideKey",local_218 + 1,local_220,local_218);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    if ((int)uVar2 < 0) {
      *param_1 = DAT_00a695b8;
      *param_2 = DAT_00a7b2dc;
    }
    else {
      *param_1 = local_220[0];
      *param_2 = local_21c;
    }
  }
  FUN_0045228a();
  return;
}

