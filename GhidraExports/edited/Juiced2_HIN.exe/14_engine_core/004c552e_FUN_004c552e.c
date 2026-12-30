// FUN_004c552e at 004c552e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c552e(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  DAT_007a0a10 = 0;
  if (*(int *)(in_EAX + 0x10) != 0) {
    piVar3 = (int *)(in_EAX + 0x14);
    do {
      iVar1 = FUN_004c41b1(*piVar3);
      iVar1 = FUN_004c6fea((uint)*(ushort *)(iVar1 + 4));
      if (iVar1 != 0) {
        DAT_007a0a10 = 1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < *(uint *)(in_EAX + 0x10));
    if (DAT_007a0a10 != 0) goto LAB_004c559c;
  }
  iVar1 = FUN_00516b31(-1);
  *(undefined4 *)(iVar1 + 0x960) = 1;
  if (*DAT_007992ac == 0) {
    FUN_004fc174();
  }
LAB_004c559c:
  FUN_004c547a();
  if (DAT_007a9548 != 0) {
    FUN_00584a70(DAT_007a9548);
  }
  FUN_004c441d();
  FUN_004cb200();
  _DAT_007a0a1c = 0;
  _DAT_007a0a20 = 0;
  _DAT_007a0a24 = 0;
  return;
}

