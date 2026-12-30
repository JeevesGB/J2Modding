// FUN_004ff31b at 004ff31b

void FUN_004ff31b(void)

{
  int iVar1;
  
  if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x10), iVar1 != 0
     )) {
    FUN_00683110(iVar1,(char *)&PTR_DAT_00718aa0,0);
    FUN_00683110(iVar1,"extreme",0);
    FUN_00683110(iVar1,"cheer",0);
    FUN_00683110(iVar1,"shock",0);
    FUN_00683110(iVar1,"misc",0);
    FUN_00683110(iVar1,"idle",100);
  }
  return;
}

