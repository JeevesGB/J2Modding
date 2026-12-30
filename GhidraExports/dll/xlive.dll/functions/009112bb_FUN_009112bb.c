// FUN_009112bb at 009112bb

int __thiscall FUN_009112bb(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_28;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = *param_4;
  local_14 = param_4[1];
  local_10 = param_4[2];
  local_c = param_4[3];
  local_8 = param_1;
  if ((*(byte *)(param_1 + 4) & 0x40) != 0) {
    FUN_0091122e(&local_18,param_4);
  }
  param_2 = param_2 - *(int *)(param_1 + 0x30);
  param_3 = param_3 + (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x34));
  if ((((local_18 <= param_2) && (local_14 <= param_3)) && (param_2 < local_10)) &&
     (param_3 < local_c)) {
    for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      if ((((*(uint *)(iVar2 + 4) & 0x40) == 0) ||
          ((local_14 <= *(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x34) &&
           (*(int *)(iVar2 + 0x34) < local_c)))) && ((*(uint *)(iVar2 + 4) & 8) == 0)) {
        local_28 = local_18;
        iStack_24 = local_14;
        iStack_20 = local_10;
        local_1c = local_c;
        if (*(int *)(iVar2 + 0x60) != 0) {
          local_1c = (*(int *)(*(int *)(iVar2 + 0x60) + 0x3c) - *(int *)(local_8 + 0x3c)) + local_c;
          if (param_4[3] < local_1c) {
            local_1c = param_4[3];
          }
        }
        iVar1 = FUN_009112bb(param_2,param_3,&local_28);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    if ((*(byte *)(local_8 + 4) & 0x40) != 0) {
      return local_8;
    }
  }
  return 0;
}

