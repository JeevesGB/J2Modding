// FUN_004f39e0 at 004f39e0

int __thiscall FUN_004f39e0(int param_1,byte param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0x18c);
  iVar2 = 0;
  local_8 = 0;
  uVar3 = uVar1;
  if ((param_2 & 8) != 0) {
    iVar2 = FUN_004f4853(&local_8,4);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_8 = local_8 % uVar1;
    uVar3 = param_3;
  }
  while( true ) {
    if (uVar3 == 0) {
      return iVar2;
    }
    if (uVar1 <= local_8) {
      local_8 = 0;
    }
    iVar2 = FUN_004f36b3(param_1 + 0x174,local_8,param_4);
    if (iVar2 < 0) break;
    uVar3 = uVar3 - 1;
    local_8 = local_8 + 1;
  }
  return iVar2;
}

