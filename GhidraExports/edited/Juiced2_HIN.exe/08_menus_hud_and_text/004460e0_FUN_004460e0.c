// FUN_004460e0 at 004460e0

void FUN_004460e0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_0056a1a0(*(char **)((int)&PTR_DAT_00775198 + uVar2),0);
    FUN_00554130(iVar1);
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x28);
  return;
}

