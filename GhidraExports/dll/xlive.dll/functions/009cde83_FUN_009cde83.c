// FUN_009cde83 at 009cde83

int __thiscall FUN_009cde83(int param_1,ushort param_2)

{
  int iVar1;
  
  iVar1 = FUN_009cdc98(&param_2);
  if (-1 < iVar1) {
    *(uint *)(param_1 + 4) = (uint)param_2;
    iVar1 = FUN_009cdc98(&param_2);
    if (-1 < iVar1) {
      *(bool *)(param_1 + 8) = param_2 != 0;
      iVar1 = FUN_009cdc98(param_1 + 10);
      if (-1 < iVar1) {
        iVar1 = FUN_009cdc98(param_1 + 0xc);
        if (-1 < iVar1) {
          iVar1 = FUN_009cdcfa(param_1 + 0x10);
          if (-1 < iVar1) {
            iVar1 = FUN_009cdcfa(param_1 + 0x14);
            if (-1 < iVar1) {
              iVar1 = FUN_009cdcfa(param_1 + 0x18);
              if (-1 < iVar1) {
                iVar1 = FUN_009cdc98(&param_2);
                if (-1 < iVar1) {
                  *(uint *)(param_1 + 0x1c) = (uint)param_2;
                  iVar1 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}

