// FUN_0098cb6c at 0098cb6c

void __thiscall
FUN_0098cb6c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined2 *puVar5;
  undefined1 local_258 [4];
  int local_254;
  undefined2 *local_250;
  undefined2 local_24c [256];
  undefined2 local_4c [34];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_254 = param_4 + 0x38;
  local_24c[0] = 0;
  if (param_5 == 1) {
    iVar1 = FUN_0099f4f6(*param_6,local_258);
    local_250 = (undefined2 *)0x22;
    iVar2 = FUN_0099a22c(*(undefined2 *)(iVar1 + 2),&local_250,local_4c);
    if (iVar2 < 0) {
      local_4c[0] = 0;
    }
    pwVar4 = L"%d|%s";
    uVar3 = (uint)*(ushort *)(iVar1 + 0xc);
    puVar5 = local_4c;
  }
  else {
    uVar3 = 0;
    local_250 = (undefined2 *)0x0;
    if (param_5 != 0) {
      do {
        iVar1 = FUN_0099f4f6(param_6[uVar3],local_258);
        local_250 = (undefined2 *)((int)local_250 + (uint)*(ushort *)(iVar1 + 0xc));
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_5);
    }
    pwVar4 = L"%d|%d";
    uVar3 = param_5;
    puVar5 = local_250;
  }
  FUN_00547c82(local_24c,0xff,pwVar4,uVar3,puVar5);
  FUN_00508629((-(param_5 != 1) & 0xcU) + 0x1b,*(undefined4 *)(param_1 + 0x10),1,local_24c,param_3,0
              );
  FUN_0045228a();
  return;
}

