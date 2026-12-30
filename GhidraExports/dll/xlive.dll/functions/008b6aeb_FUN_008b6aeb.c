// FUN_008b6aeb at 008b6aeb

void FUN_008b6aeb(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [5];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = (undefined4 *)FUN_008b6a46(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    local_24 = 0;
    local_28 = 1;
    local_20 = 2;
    puVar3 = local_1c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    Ordinal_5354(&local_28,0);
  }
  FUN_0045228a();
  return;
}

