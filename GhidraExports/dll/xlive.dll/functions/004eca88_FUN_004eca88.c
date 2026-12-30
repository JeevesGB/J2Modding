// FUN_004eca88 at 004eca88

void __fastcall FUN_004eca88(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [6];
  int local_c;
  undefined4 *local_8;
  
  memset(param_1 + 0xd,0,0x104);
  param_1[8] = 0;
  param_1[9] = 0;
  memset(param_1 + 0x8f,0,0x80);
  local_8 = param_1 + 0xcf;
  local_c = 0xc;
  do {
    memset(local_8,0,0x80);
    local_8 = local_8 + 0x40;
    local_c = local_c + -1;
  } while (local_c != 0);
  memset(param_1 + 0x3cf,0,0x4000);
  param_1[0x13cf] = 0;
  param_1[0x13d0] = 0;
  iVar1 = FUN_005388b3(1);
  if ((-1 < iVar1) && (param_1[0xc] != 0)) {
    puVar2 = local_24;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d436c(param_1[0xb],0,local_24,0x18);
  }
  *param_1 = 0;
  return;
}

