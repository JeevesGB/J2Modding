// FUN_0043534f at 0043534f

undefined4 __thiscall FUN_0043534f(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
    iVar1 = *(int *)(DAT_007a08e8 + 0x41c);
    if (iVar1 == DAT_007d4734) {
      return 1;
    }
    DAT_007d4734 = iVar1;
    switch(iVar1) {
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
    case 10:
      FUN_0056a4c0(this,param_1);
      return 1;
    }
  }
  FUN_0056a540(this,param_1);
  return 1;
}

