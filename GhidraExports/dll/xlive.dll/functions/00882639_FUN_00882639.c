// FUN_00882639 at 00882639

int __thiscall FUN_00882639(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xdc + param_2 * 4);
  if (iVar1 - 0xfU < 3) {
    return iVar1 * 0x34 + 0x101a + param_1;
  }
  if (iVar1 == 0x12) {
LAB_008826a0:
    iVar1 = 0;
  }
  else {
    if (iVar1 == 0xd) {
      iVar1 = (-(uint)(*(int *)(param_1 + 0x13c8) != 0) & 0x52) + 0x89;
    }
    else if (iVar1 == 8) {
      iVar1 = 0xbe;
    }
    else {
      if (0xd < iVar1) goto LAB_008826a0;
      iVar1 = *(int *)(&DAT_0043f360 + iVar1 * 4);
    }
    iVar1 = FUN_00879d31(iVar1);
  }
  return iVar1;
}

