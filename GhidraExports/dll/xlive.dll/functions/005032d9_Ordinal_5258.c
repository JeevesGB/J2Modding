// Ordinal_5258 at 005032d9

int Ordinal_5258(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [6];
  
                    /* 0x1032d9  5258   */
  local_24 = 0;
  local_20 = 0;
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_005388b3(2);
  if (iVar1 == -0x7fff0001) {
    iVar1 = FUN_005388b3(1);
    if (-1 < iVar1) {
      iVar1 = FUN_00540bcf(&local_24,3,param_1);
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

