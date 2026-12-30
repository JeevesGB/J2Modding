// FUN_00415798 at 00415798

byte FUN_00415798(char *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_8;
  
  iVar1 = DAT_007a4320;
  uVar5 = DAT_007a4324 - DAT_007a4320 >> 2;
  bVar2 = 0;
  if (uVar5 != 0) {
    uVar3 = 0;
    do {
      iVar4 = FUN_005702b0(*(char **)(iVar1 + uVar3 * 4));
      if (iVar4 == 0) break;
      bVar2 = bVar2 + 4;
      uVar3 = (uint)(bVar2 >> 2);
    } while (uVar3 < uVar5);
  }
  if (bVar2 >> 2 == uVar5) {
    local_8 = 0;
    FUN_0040cb25(param_1);
    FUN_0042a6cb(&local_8);
  }
  return bVar2;
}

