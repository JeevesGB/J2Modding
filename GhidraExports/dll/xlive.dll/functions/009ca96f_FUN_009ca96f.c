// FUN_009ca96f at 009ca96f

int __thiscall FUN_009ca96f(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00976bf6(param_2,param_3,L"offerInstances",&local_8);
  if ((-1 < iVar1) && (local_8 != 0)) {
    local_28 = 0;
    iVar1 = FUN_00976b5a(local_8,&local_28);
    param_3 = 0;
    if (local_28 != 0) {
      do {
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_009cfde8(local_8,param_3,L"paymentType",&param_2);
        if (-1 < iVar1) {
          local_18 = 0;
          if (param_2 == 3) {
            iVar1 = FUN_009cfe17(local_8,param_3,L"priceText",&local_18);
            if (-1 < iVar1) {
              local_24 = 0;
              iVar1 = FUN_009cfde8(local_8,param_3,L"taxType",&local_24);
              if (-1 < iVar1) {
                *(undefined1 *)(param_1 + 0x5c) = (undefined1)local_24;
                goto LAB_009caa39;
              }
            }
          }
          else {
LAB_009caa39:
            local_10 = 0;
            iVar1 = FUN_00976bf6(local_8,param_3,L"userTypes",&local_10);
            if ((-1 < iVar1) && (local_10 != 0)) {
              local_24 = 0;
              iVar1 = FUN_00976b5a(local_10,&local_24);
              local_14 = 0;
              if (local_24 != 0) {
                do {
                  if (iVar1 < 0) break;
                  iVar1 = FUN_009cfde8(local_10,local_14,L"_value",&local_2c);
                  if (-1 < iVar1) {
                    local_20 = 0;
                    iVar1 = FUN_009cfe17(local_8,param_3,L"price",&local_20);
                    if (-1 < iVar1) {
                      local_c = 0;
                      local_1c = 0;
                      iVar1 = FUN_009c9df6(local_20,&local_c,&local_1c);
                      if (-1 < iVar1) {
                        if (local_2c == 2) {
                          if (param_2 == 1) {
                            *(undefined4 *)(param_1 + 0x34) = local_c;
                          }
                          else if (param_2 == 2) {
                            *(undefined4 *)(param_1 + 0x38) = local_c;
                          }
                          else if (param_2 == 3) {
                            *(undefined4 *)(param_1 + 0x3c) = local_c;
                            *(undefined4 *)(param_1 + 0x40) = local_1c;
                            FUN_009c9652(param_1 + 0x54,local_18);
                          }
                        }
                        else if (local_2c == 3) {
                          if (param_2 == 1) {
                            *(undefined4 *)(param_1 + 0x44) = local_c;
                          }
                          else if (param_2 == 2) {
                            *(undefined4 *)(param_1 + 0x48) = local_c;
                          }
                          else if (param_2 == 3) {
                            *(undefined4 *)(param_1 + 0x4c) = local_c;
                            *(undefined4 *)(param_1 + 0x50) = local_1c;
                            FUN_009c9652(param_1 + 0x58,local_18);
                          }
                          *(undefined4 *)(param_1 + 0x60) = 0;
                        }
                      }
                    }
                    FUN_005431b5(local_20);
                  }
                  local_14 = local_14 + 1;
                } while (local_14 < local_24);
              }
            }
          }
          FUN_005431b5(local_18);
        }
        param_3 = param_3 + 1;
      } while (param_3 < local_28);
    }
  }
  return iVar1;
}

