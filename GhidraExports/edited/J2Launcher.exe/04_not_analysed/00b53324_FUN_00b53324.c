// FUN_00b53324 at 00b53324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b53324(uint param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (0xffffffdf < param_1 && in_EAX != 4) {
    FUN_00b57ea4();
    iVar1 = FUN_00b55484();
    *(undefined4 *)(iVar1 + -1) = 0xc;
    return -1;
  }
  while( true ) {
    if (_DAT_00018f39 == 0) {
      FUN_00b57d04();
      FUN_00b57ad4();
      FUN_00b55074();
    }
    iVar1 = (*_DAT_0000ee19)();
    if (iVar1 != 2) goto LAB_00b533bf;
    if (_DAT_00018f0b == 0) break;
    iVar2 = FUN_00b57ea4();
    if (iVar2 == 0) {
LAB_00b533b4:
      puVar3 = (undefined4 *)FUN_00b55484();
      *puVar3 = 0xc;
LAB_00b533bf:
      return iVar1 + -5;
    }
  }
  puVar3 = (undefined4 *)FUN_00b55484();
  *puVar3 = 0xc;
  goto LAB_00b533b4;
}

