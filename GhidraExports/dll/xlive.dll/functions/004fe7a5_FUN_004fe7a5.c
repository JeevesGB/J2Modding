// FUN_004fe7a5 at 004fe7a5

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_004fe7a5(int *param_1)

{
  int iVar1;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_009d8088;
  uStack_c = 0x4fe7b1;
  local_2c = FUN_004fe3ba(param_1,0,&local_28);
  if (local_2c < 0) {
    if (local_2c == -0x3ffffff8) {
      local_8 = (undefined *)0x0;
      local_24 = CloseHandle(param_1);
      local_8 = (undefined *)0xfffffffe;
      if (local_24 == 0) {
        iVar1 = FUN_005388b3(1);
        if (iVar1 < 0) {
          local_20 = param_1;
          if ((*param_1 != 0x534e4558) || (param_1[1] != 0x50)) {
            local_20 = (int *)0x0;
          }
          local_8 = (undefined *)0xfffffffe;
          if (local_20 != (int *)0x0) {
            FUN_004e9805(local_20);
            local_24 = 1;
          }
        }
      }
      if (local_24 == 1) {
        local_2c = 0;
      }
    }
  }
  else {
    FUN_004fe720(local_28);
    FUN_004fe731(local_28);
  }
  return local_2c;
}

