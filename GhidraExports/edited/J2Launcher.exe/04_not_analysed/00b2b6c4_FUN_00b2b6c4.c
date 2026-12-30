// FUN_00b2b6c4 at 00b2b6c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b2b6c4(void)

{
  undefined4 uVar1;
  int iVar2;
  char *local_18;
  char local_10 [8];
  int local_8;
  
  local_8 = 0;
  uVar1 = (*_DAT_10011034)();
  iVar2 = (*_DAT_10011030)(uVar1,0x1004,local_10,7);
  if (iVar2 != 0) {
    for (local_18 = local_10; *local_18 != '\0'; local_18 = local_18 + 1) {
      local_8 = local_8 * 10 + -0x30 + (int)*local_18;
    }
  }
  if (local_8 == 0) {
    local_8 = (*_DAT_1001102c)();
  }
  return local_8;
}

