// FUN_008f55d9 at 008f55d9

void __fastcall FUN_008f55d9(int param_1)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  if ((*(uint *)(param_1 + 4) & 0x4000000) != 0) {
    FUN_008ecf37();
    local_8 = 1;
    piVar1 = (int *)(param_1 + 0xa2c);
    local_c = 4;
    do {
      if ((local_8 != 2) && ((piVar1[-1] != 0 || (*piVar1 != 0)))) {
        if (*piVar1 != 0) {
          FUN_008f5177(local_8,0,1);
        }
        piVar1[-1] = 0;
        *piVar1 = 0;
        FUN_008f5556(local_8,0,1);
      }
      piVar1 = piVar1 + 0x10;
      local_8 = local_8 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    FUN_008ecf5e();
  }
  return;
}

