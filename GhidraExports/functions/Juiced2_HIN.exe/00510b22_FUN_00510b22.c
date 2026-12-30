// FUN_00510b22 at 00510b22

void FUN_00510b22(void)

{
  int iVar1;
  
  iVar1 = FUN_0056a1a0("Mode",0);
  FUN_004f215a();
  FUN_00564870(iVar1,-1);
  if (*(int *)(iVar1 + 0x40) != 0) {
    FUN_00546120();
    FUN_005520a0(0,0);
  }
  return;
}

