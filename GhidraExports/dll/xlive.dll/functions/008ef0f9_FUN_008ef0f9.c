// FUN_008ef0f9 at 008ef0f9

void FUN_008ef0f9(ulong *param_1)

{
  int iVar1;
  LSTATUS LVar2;
  ulong uVar3;
  DWORD local_124;
  DWORD local_120;
  CHAR local_11c [260];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_1 = 0;
  iVar1 = FUN_009755bd(local_11c);
  if (-1 < iVar1) {
    local_124 = 0x10;
    LVar2 = SHGetValueA((HKEY)0x80000001,local_11c,"AddressLookupOverride",&local_120,local_18,
                        &local_124);
    if ((LVar2 == 0) && (local_120 == 1)) {
      uVar3 = inet_addr(local_18);
      *param_1 = uVar3;
      if (uVar3 != 0xffffffff) goto LAB_008ef188;
    }
  }
  uVar3 = inet_addr(PTR_s_65_59_234_163_00a69d58);
  *param_1 = uVar3;
LAB_008ef188:
  FUN_0045228a();
  return;
}

