// FUN_008efd20 at 008efd20

void __fastcall FUN_008efd20(int param_1)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD local_420;
  DWORD local_41c;
  int local_418;
  undefined4 local_414;
  undefined1 local_410 [512];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_420 = 0x1fe;
  iVar1 = FUN_00975095(local_210);
  if (((-1 < iVar1) &&
      (LVar2 = SHGetValueW((HKEY)0x80000001,local_210,L"ConnectionOverride",&local_41c,local_410,
                           &local_420), LVar2 == 0)) && (local_41c == 1)) {
    local_418 = 0;
    local_414 = 0;
    iVar1 = FUN_008ee8f6(0);
    if (((-1 < iVar1) && (iVar1 = FUN_008ee9f8(local_410), iVar1 != 0)) &&
       (iVar1 = FID_conflict__StringCchCopyA_12(param_1 + 0x12e,0x104,*(undefined4 *)(iVar1 + 0xc)),
       -1 < iVar1)) {
      *(undefined4 *)(param_1 + 0x234) = 2;
    }
    if (local_418 != 0) {
      FUN_008caa29(local_418);
    }
  }
  FUN_0045228a();
  return;
}

