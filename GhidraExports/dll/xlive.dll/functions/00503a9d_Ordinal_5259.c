// Ordinal_5259 at 00503a9d

/* WARNING: Removing unreachable block (ram,0x00503f4c) */

void Ordinal_5259(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1b4 [15];
  undefined4 local_178;
  undefined4 local_16c;
  undefined4 local_164;
  undefined4 local_15c;
  undefined2 local_158;
  undefined4 local_156 [7];
  undefined1 local_138 [304];
  uint local_8;
  
                    /* 0x103a9d  5259   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_178 = param_2;
  local_16c = param_4;
  local_158 = 0;
  puVar2 = local_156;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  memset(local_138,0,0x130);
  local_164 = 0x40000;
  puVar2 = local_1b4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_005388b3(2);
  if (iVar1 != -0x7fff0001) {
    local_15c = 0x8000ffff;
                    /* WARNING: Subroutine does not return */
    FUN_008e7b19();
  }
                    /* WARNING: Subroutine does not return */
  FUN_008e7b19();
}

