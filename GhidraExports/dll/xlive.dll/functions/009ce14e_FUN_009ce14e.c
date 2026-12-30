// FUN_009ce14e at 009ce14e

int __thiscall FUN_009ce14e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2;
  iVar2 = FUN_009cdcfa(param_1 + 4);
  if (-1 < iVar2) {
    iVar2 = FUN_009cdcfa(param_1 + 8);
    if (-1 < iVar2) {
      iVar2 = FUN_009cdc98(&param_2);
      if (-1 < iVar2) {
        *(bool *)(param_1 + 0xc) = (short)param_2 != 0;
        iVar2 = FUN_009cdcfa(param_1 + 0x10);
        if (-1 < iVar2) {
          iVar2 = FUN_009cdcfa(param_1 + 0x14);
          if (-1 < iVar2) {
            iVar2 = FUN_009cdc98(param_1 + 0x18);
            if (-1 < iVar2) {
              iVar2 = FUN_009cdc98(param_1 + 0x1a);
              if (-1 < iVar2) {
                iVar2 = FUN_009cdc98(param_1 + 0x1c);
                if (-1 < iVar2) {
                  iVar2 = FUN_009cdc98(&param_2);
                  if (-1 < iVar2) {
                    *(bool *)(param_1 + 0x1e) = (short)param_2 != 0;
                    iVar2 = FUN_009cdc98(&param_2);
                    if (-1 < iVar2) {
                      *(bool *)(param_1 + 0x1f) = (short)param_2 != 0;
                      iVar2 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(uVar1);
                      if (-1 < iVar2) {
                        iVar2 = (**(code **)(*(int *)(param_1 + 0x30) + 8))(uVar1);
                        if (-1 < iVar2) {
                          iVar2 = (**(code **)(*(int *)(param_1 + 0x38) + 8))(uVar1);
                          if (-1 < iVar2) {
                            iVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 8))(uVar1);
                            if (-1 < iVar2) {
                              iVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 8))(uVar1);
                              if (-1 < iVar2) {
                                iVar2 = 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}

