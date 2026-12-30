// FUN_00adf284 at 00adf284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00adf284(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char local_8 [4];
  
  iVar2 = FUN_00adf462(0x40,0x930);
  if (iVar2 == 0) {
    FUN_00adf44a(_DAT_10009dd0);
    return 0xffffffff;
  }
  iVar7 = iVar2 << 0x10;
  iVar3 = FUN_00adf444(iVar7,0,1);
  iVar6 = 0;
  do {
    local_8[0] = (char)iVar6 + 'A';
    local_8[1] = 0x3a;
    local_8[2] = 0x5c;
    local_8[3] = 0;
    iVar4 = (*_DAT_10006008)(local_8);
    if (iVar4 == 5) {
      *(undefined1 *)(iVar6 + iVar3) = 1;
    }
    else {
      *(undefined1 *)(iVar6 + iVar3) = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x1a);
  uVar1 = (*_DAT_10009dc0)(iVar7);
  puVar5 = (undefined4 *)FUN_00adf444(iVar7,0,1);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar5;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + 1;
  }
  *(undefined2 *)param_1 = *(undefined2 *)puVar5;
  FUN_00adf45c(iVar2);
  return (uint)uVar1;
}

