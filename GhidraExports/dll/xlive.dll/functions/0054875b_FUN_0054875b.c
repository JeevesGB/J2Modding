// FUN_0054875b at 0054875b

void FUN_0054875b(short param_1,undefined4 *param_2,ushort param_3,undefined2 *param_4)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 uVar3;
  undefined4 local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((3 < param_3) && (param_1 == 2)) && (iVar1 = FUN_009755bd(local_10c), -1 < iVar1)) {
    local_114 = 0;
    local_110 = 4;
    LVar2 = SHGetValueA((HKEY)0x80000001,local_10c,"XUIDCount",(DWORD *)0x0,&local_114,&local_110);
    uVar3 = local_114;
    if (LVar2 != 0) {
      uVar3 = 0;
    }
    *param_2 = uVar3;
    *param_4 = (undefined2)local_110;
  }
  FUN_0045228a();
  return;
}

