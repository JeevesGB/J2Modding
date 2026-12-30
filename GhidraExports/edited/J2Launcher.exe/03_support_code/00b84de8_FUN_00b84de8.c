// FUN_00b84de8 at 00b84de8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b84de8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_11c [260];
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  FUN_00b86a78();
  iVar1 = FUN_00b84d98(*param_1,param_2,0x2001f);
  if (iVar1 == 0) {
    do {
      local_18 = 0;
      local_8 = 0x100;
      iVar1 = (*_DAT_10011014)(local_14,0,local_11c,&local_8,0,0,0,local_10);
      if (iVar1 != 0) {
        ATL::CRegKey::Close((CRegKey *)&local_14);
        iVar1 = FUN_00b84ca8(param_2);
        FUN_00b84c38();
        return iVar1;
      }
      iVar1 = FUN_00b84de8(local_11c);
    } while (iVar1 == 0);
    local_18 = iVar1;
    FUN_00b84c38();
  }
  else {
    local_18 = iVar1;
    FUN_00b84c38();
  }
  return iVar1;
}

