// FUN_008df2be at 008df2be

void __thiscall
FUN_008df2be(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  ushort uVar5;
  ushort local_ac;
  undefined4 local_aa;
  undefined4 local_a6;
  uint local_a2;
  undefined4 local_9e;
  undefined4 local_9a;
  undefined4 local_96;
  undefined4 local_92;
  undefined4 local_8e;
  undefined2 local_8a;
  wchar_t local_88;
  undefined1 local_86 [124];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar5 = (ushort)param_2;
  if (uVar5 < 4) {
    memset(&local_aa,0,0xa2);
    local_aa = param_3;
    local_a6 = param_4;
    local_ac = uVar5;
    if (param_5 != 0) {
      local_a2 = *(uint *)(param_5 + 0x18) & 0x3ffffff;
      local_9e = *(undefined4 *)(param_5 + 0x1c);
      local_9a = *(undefined4 *)(param_5 + 0x20);
      local_96 = *(undefined4 *)(param_5 + 0x24);
      local_92 = *(undefined4 *)(param_5 + 0x28);
      local_8e = *(undefined4 *)(param_5 + 0x2c);
      wcsncpy(&local_88,(wchar_t *)(param_5 + 0x44),0x3f);
      local_a = 0;
      pwVar3 = &local_88;
      do {
        wVar2 = *pwVar3;
        pwVar3 = pwVar3 + 1;
      } while (wVar2 != L'\0');
      local_8a = (undefined2)((int)pwVar3 - (int)local_86 >> 1);
    }
    iVar4 = FUN_008ddecf(&local_ac,0);
    if ((-1 < iVar4) &&
       (piVar1 = (int *)(param_1 + 0x1c + (param_2 & 0xffff) * 4), *piVar1 = *piVar1 + 1,
       param_5 == 0)) {
      FUN_008df068(param_1,param_2,param_3,param_4);
    }
  }
  FUN_0045228a();
  return;
}

