// FUN_00baa458 at 00baa458

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00baa458(uint param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (0xffffffdf < param_1 && in_EAX != 4) {
    FUN_00baefd8();
    iVar1 = FUN_00bac5b8();
    *(undefined4 *)(iVar1 + -1) = 0xc;
    return -1;
  }
  while( true ) {
    if (_DAT_00018f39 == 0) {
      FUN_00baee38();
      FUN_00baec08();
      FUN_00bac1a8();
    }
    iVar1 = (*_DAT_0000ee19)();
    if (iVar1 != 2) goto LAB_00baa4f3;
    if (_DAT_00018f0b == 0) break;
    iVar2 = FUN_00baefd8();
    if (iVar2 == 0) {
LAB_00baa4e8:
      puVar3 = (undefined4 *)FUN_00bac5b8();
      *puVar3 = 0xc;
LAB_00baa4f3:
      return iVar1 + -5;
    }
  }
  puVar3 = (undefined4 *)FUN_00bac5b8();
  *puVar3 = 0xc;
  goto LAB_00baa4e8;
}

