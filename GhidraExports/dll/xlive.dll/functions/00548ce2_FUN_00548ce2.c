// FUN_00548ce2 at 00548ce2

void FUN_00548ce2(undefined4 *param_1,ushort param_2,undefined2 *param_3)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (3 < param_2) {
    iVar1 = FUN_00548c4e(local_10c,0x104);
    if (-1 < iVar1) {
      local_114 = 4;
      local_110 = 4;
      LVar2 = SHGetValueA((HKEY)0x80000001,local_10c,"Misc_Flags",&local_114,param_1,&local_110);
      if (LVar2 == 0) {
        *param_3 = (undefined2)local_110;
        goto LAB_00548d6f;
      }
    }
    *param_1 = 0;
    *param_3 = 4;
  }
LAB_00548d6f:
  FUN_0045228a();
  return;
}

