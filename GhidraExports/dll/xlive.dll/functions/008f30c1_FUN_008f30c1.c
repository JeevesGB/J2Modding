// FUN_008f30c1 at 008f30c1

uint __thiscall FUN_008f30c1(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  for (puVar2 = *(undefined4 **)(param_1 + 0x2c); puVar2 != (undefined4 *)(param_1 + 0x2c);
      puVar2 = (undefined4 *)*puVar2) {
    uVar1 = FUN_008f1cb3(param_2);
    local_8 = local_8 | uVar1;
  }
  if ((param_3 != 0) &&
     (*(HANDLE *)(param_1 + 0x58) != (HANDLE)0x0 && (*(uint *)(param_1 + 0x28) & param_2) != 0)) {
    SetEvent(*(HANDLE *)(param_1 + 0x58));
    local_8 = local_8 | 1;
  }
  return local_8;
}

