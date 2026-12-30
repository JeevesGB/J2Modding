// FUN_0089e943 at 0089e943

void FUN_0089e943(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint local_218;
  undefined4 local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975095(local_210);
  if (-1 < iVar1) {
    local_218 = param_1 & 0xffff;
    local_214 = param_2;
    uVar2 = SHSetValueW((HKEY)0x80000001,local_210,L"GuideKey",0xb,&local_218,8);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    if (-1 < (int)uVar2) {
      FUN_0089e841(param_1,param_2);
    }
  }
  FUN_0045228a();
  return;
}

