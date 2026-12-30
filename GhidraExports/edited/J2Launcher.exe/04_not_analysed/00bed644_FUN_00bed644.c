// FUN_00bed644 at 00bed644

void FUN_00bed644(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_EDI;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_0048a82d(0,&local_8,0,0);
  iVar2 = FUN_00408d2d(0x3100,0,uVar1);
  if ((iVar2 == 0) || (param_1 < iVar2 + 0xe)) {
    *unaff_EDI = '\0';
  }
  else {
    iVar2 = FUN_00516d3d(local_8);
    *(undefined1 *)(iVar2 + -2 + local_8) = 0;
    uVar1 = FUN_0048a82d();
    _sprintf(unaff_EDI,(char *)&PTR_DAT_0041a1e8,local_8,uVar1);
  }
  if (local_8 != 0) {
    (*(code *)0xd7f22)(local_8);
  }
  return;
}

