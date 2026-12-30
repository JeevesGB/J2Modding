// FUN_00b2caf4 at 00b2caf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b2caf4(uint *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_18;
  int local_10;
  
  puVar1 = param_2;
  FUN_00b2ca54();
  if (*(char *)*param_1 == '\0') {
    uVar2 = FUN_00b2c9e4(0x203);
  }
  else {
    if (*(char *)*param_1 == '\'') {
      uVar3 = (*_DAT_100111a0)(*param_1);
      *param_1 = uVar3;
      while ((*(char *)*param_1 != '\0' && (iVar4 = FUN_00b2cce4(), iVar4 == 0))) {
        if (*(char *)*param_1 == '\'') {
          uVar3 = (*_DAT_100111a0)(*param_1);
          *param_1 = uVar3;
        }
        uVar3 = *param_1;
        uVar5 = (*_DAT_100111a0)(*param_1);
        *param_1 = uVar5;
        if (puVar1 + 0x1000 <= param_2 + 2) {
          uVar2 = FUN_00b2c9e4(0x215);
          return uVar2;
        }
        for (local_10 = 0; uVar3 + local_10 < *param_1; local_10 = local_10 + 1) {
          *param_2 = *(undefined1 *)(uVar3 + local_10);
          param_2 = param_2 + 1;
        }
      }
      if (*(char *)*param_1 == '\0') {
        uVar2 = FUN_00b2c9e4(0x203);
        return uVar2;
      }
      *param_2 = 0;
      uVar3 = (*_DAT_100111a0)(*param_1);
      *param_1 = uVar3;
    }
    else {
      while ((*(char *)*param_1 != '\0' &&
             (iVar4 = FUN_00b2ca94(CONCAT31(*(char *)*param_1 >> 7,*(undefined1 *)*param_1)),
             iVar4 == 0))) {
        uVar3 = *param_1;
        uVar5 = (*_DAT_100111a0)(*param_1);
        *param_1 = uVar5;
        if (puVar1 + 0x1000 <= param_2 + 2) {
          uVar2 = FUN_00b2c9e4(0x215);
          return uVar2;
        }
        for (local_18 = 0; uVar3 + local_18 < *param_1; local_18 = local_18 + 1) {
          *param_2 = *(undefined1 *)(uVar3 + local_18);
          param_2 = param_2 + 1;
        }
      }
      *param_2 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}

