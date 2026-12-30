// FUN_00aec493 at 00aec493

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00aec493(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined1 local_1f28 [4096];
  char local_f28 [512];
  undefined1 local_d28 [512];
  char local_b28 [512];
  char local_928 [512];
  char local_728 [512];
  undefined1 local_528 [512];
  undefined1 local_328 [512];
  byte local_128 [20];
  char local_114 [260];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  ushort *local_8;
  
  local_8 = (ushort *)0xaec4a0;
  iVar1 = FUN_00aec3a7();
  if (iVar1 == 0) {
    FUN_00614746(local_528,0x200);
    _sprintf(local_b28,(char *)&PTR_DAT_00419eac,local_528);
    ppuVar4 = (undefined **)&DAT_00419e98;
  }
  else {
    FUN_00614746(local_528,0x200);
    _sprintf(local_b28,"7j\x19",local_528);
    ppuVar4 = &PTR_LAB_00419eb8;
  }
  uVar2 = FUN_00aee3b7(ppuVar4);
  FUN_00af6714(local_528,uVar2);
  uVar2 = FUN_00aee3b7(&DAT_00419e88);
  FUN_00aeba42(param_1,param_2,uVar2);
  iVar1 = FUN_00af76ee(local_528,local_128);
  if (iVar1 == -1) {
    uVar2 = FUN_00aee3b7(&DAT_00419e58);
    FUN_00aeba42(param_1,param_2,uVar2);
    uVar2 = 0;
  }
  else {
    do {
      iVar3 = _strcmp(&DAT_00419e4c,local_114);
      if (((iVar3 != 0) && (iVar3 = _strcmp(&DAT_00419e48,local_114), iVar3 != 0)) &&
         ((local_128[0] & 0x10) == 0)) {
        FUN_00af6704(local_328,local_114);
        FUN_00af6714(local_328,&DAT_00419e44);
        _sprintf(local_928,(char *)&PTR_DAT_00419e50,local_b28,local_114);
        iVar3 = FUN_00aee32c(local_928,local_10);
        if ((0 < iVar3) && (iVar3 = FUN_00aee326(local_928,0,0x1000,local_1f28), iVar3 != 0)) {
          _sprintf(local_928,(char *)&PTR_DAT_00419e50,local_b28,local_114);
          iVar3 = FUN_00aee320(local_1f28,&PTR_DAT_00419e28,&local_8,local_c);
          if (iVar3 != 0) {
            _sprintf(local_f28,(char *)&PTR_DAT_00419e1c,(uint)*local_8,(uint)local_8[1]);
            _sprintf(local_728,(char *)&PTR_DAT_00419e08);
            FUN_00af6714(local_728,local_f28);
            FUN_00af6704(local_d28,local_728);
            FUN_00af6714(local_728,&DAT_00419df4);
            iVar3 = FUN_00aee320(local_1f28,local_728,&local_8,local_c);
            if (iVar3 != 0) {
              FUN_00af6714(local_328,local_8);
              FUN_00af6714(local_328,&DAT_00419df0);
            }
            FUN_00af6714(local_d28,&PTR_DAT_00419de0);
            iVar3 = FUN_00aee320(local_1f28,local_d28,&local_8,local_c);
            if (iVar3 != 0) {
              FUN_00af6714(local_328,local_8);
            }
          }
        }
        FUN_00af6714(local_328,&PTR_DAT_00419ddc);
        FUN_00aeba42(param_1,param_2,&DAT_00419d84,local_328);
      }
      iVar3 = FUN_00af77d0(iVar1,local_128);
    } while (iVar3 == 0);
    FUN_00af766a(iVar1);
    uVar2 = 1;
  }
  return uVar2;
}

