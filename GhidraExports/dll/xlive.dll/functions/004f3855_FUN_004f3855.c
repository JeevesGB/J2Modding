// FUN_004f3855 at 004f3855

int __thiscall FUN_004f3855(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar3 = 0;
  if ((param_3 == 0) || (param_4 == 0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    local_24 = 0;
    local_20 = 0;
    FUN_004f29c2(&local_24);
    local_10 = 0;
    local_18 = *(int *)(param_1 + 0x48) + local_24;
    uVar2 = *(int *)(param_1 + 0x48) + local_20 + local_24;
    if (param_4 != 0) {
      do {
        local_8 = *(uint *)(param_3 + local_10 * 4);
        if ((local_8 + 0x1000 < local_18) || (uVar2 <= local_8)) {
          iVar3 = (-(uint)((param_2 & 0x80) != 0) & 0x7ffb44e0) + 0x8004bb20;
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        else {
          local_8 = local_8 - *(int *)(param_1 + 0x48);
          local_14 = 0;
          local_c = 0x1000;
          if (((*(uint *)(param_1 + 0xf4) <= local_8) &&
              (local_8 < *(int *)(param_1 + 0xf8) + *(uint *)(param_1 + 0xf4))) &&
             (iVar3 = FUN_004f2dbe(), iVar3 < 0)) {
            return iVar3;
          }
          if (((*(uint *)(param_1 + 0x124) <= local_8) &&
              (local_8 < *(int *)(param_1 + 0x128) + *(uint *)(param_1 + 0x124))) &&
             (iVar3 = FUN_004f2e57(), iVar3 < 0)) {
            return iVar3;
          }
          do {
            FUN_004f2c5a(local_8,&local_14,&local_c);
            if (local_14 < local_c) {
              iVar3 = FUN_004f2ba2(local_14 + local_8,&local_1c);
              if (iVar3 < 0) {
                if (((param_2 & 0x80) != 0) && (iVar3 == -0x7ffb44e0)) {
                  iVar3 = 0;
                }
              }
              else {
                iVar3 = FUN_004f36b3(param_1 + 0x174,local_1c,param_5);
              }
              if (iVar3 < 0) {
                return iVar3;
              }
            }
            uVar1 = local_c;
            local_14 = local_c;
            local_c = 0x1000;
          } while (uVar1 < 0x1000);
        }
        local_10 = local_10 + 1;
      } while (local_10 < param_4);
    }
  }
  return iVar3;
}

