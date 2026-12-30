// FUN_00917313 at 00917313

void __thiscall FUN_00917313(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) &&
     (*(int *)(param_1 + 8) != 0)) {
    FUN_00953124(*(int *)(param_1 + 8),&local_2c,local_28);
    iVar2 = *(int *)(param_1 + 0x54) >> 1;
    local_10 = FUN_00911433(&DAT_00452a94);
    if (local_10 != 0) {
      do {
        if ((*(byte *)(local_10 + 4) & 0x80) != 0) break;
        local_10 = FUN_00911433(&DAT_00452a94);
      } while (local_10 != 0);
      if (local_10 != 0) {
        local_20 = 0;
        local_8 = 0;
        local_24 = 0;
        local_c = 0;
        FUN_009114ba(&local_20,&local_8,&local_24,&local_c,1);
        local_8 = local_8 + (iVar2 - *(int *)(param_1 + 0x14));
        local_c = local_c - (*(int *)(param_1 + 0x14) + iVar2);
        iVar1 = FUN_0055efa6();
        if ((local_8 < iVar1) && (0 < local_c)) {
          return;
        }
        FUN_0091163f(0,0);
      }
    }
    local_8 = FUN_00911433(&DAT_00452a94);
    local_24 = 0;
    local_18 = 0;
    local_1c = 0;
    local_20 = 0;
    if (local_8 != 0) {
      do {
        iVar1 = FUN_009167e3();
        if (iVar1 != 0) {
          local_14 = 0;
          local_10 = 0;
          local_2c = 0;
          local_c = 0;
          FUN_009114ba(&local_14,&local_10,&local_2c,&local_c,1);
          local_10 = local_10 + (iVar2 - *(int *)(param_1 + 0x14));
          local_c = local_c - (*(int *)(param_1 + 0x14) + iVar2);
          iVar1 = FUN_0055efa6();
          if ((local_10 < iVar1) && (0 < local_c)) {
            if (local_24 != 0) {
              if (param_2 == 0) {
                bVar3 = local_10 == local_1c;
                if (local_1c <= local_10) goto LAB_0091746b;
              }
              else {
                bVar3 = local_c == local_20;
                if (local_c <= local_20) {
LAB_0091746b:
                  if ((!bVar3) || (local_18 <= local_14)) goto LAB_0091748e;
                }
              }
            }
            local_24 = local_8;
            local_18 = local_14;
            local_1c = local_10;
            local_20 = local_c;
          }
        }
LAB_0091748e:
        local_8 = FUN_00911433(&DAT_00452a94);
      } while (local_8 != 0);
      if (local_24 != 0) {
        FUN_0091163f(1,0);
      }
    }
  }
  return;
}

