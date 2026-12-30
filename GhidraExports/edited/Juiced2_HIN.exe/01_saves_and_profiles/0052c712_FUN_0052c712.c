// FUN_0052c712 at 0052c712

void FUN_0052c712(void)

{
  int *piVar1;
  int iVar2;
  
  if ((DAT_007a0ab4 == (int *)0x0) || (DAT_007a08e6 != '\0')) {
    if ((DAT_007a08e6 != '\0') && (DAT_007a0ab4 != (int *)0x0)) {
      (**(code **)(*DAT_007a0ab4 + 0x20))(1);
    }
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x234,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      DAT_007a0ab4 = (int *)0x0;
    }
    else {
      DAT_007a0ab4 = (int *)FUN_0052c77c();
    }
    DAT_007a08e6 = '\0';
  }
  return;
}

