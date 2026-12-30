// FUN_004c63ce at 004c63ce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c63ce(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *extraout_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_14;
  int local_10;
  
  uVar2 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004010a1();
  if (DAT_007a9548 == 0) goto LAB_004c64d8;
  FUN_004c6968(extraout_ECX);
  _DAT_007a0a08 = 1;
  FUN_004c5970();
  FUN_004c2108();
  FUN_004c59a7();
  iVar4 = DAT_007a9548;
  cVar1 = DAT_0077d87c;
  if (DAT_007a09f4 == 0) {
    cVar1 = *(char *)(DAT_007992a8 + 0x21);
  }
  iVar3 = (int)cVar1;
  _DAT_007a0a0c = iVar3;
  if (*(int *)(DAT_007a9548 + 0x178) != 0) {
    FUN_004c337d();
    if (DAT_007a0a00 == 0) {
      iVar5 = 0;
      iVar4 = iVar3;
    }
    else {
      iVar4 = 0;
      iVar5 = iVar3;
    }
    FUN_00584370(7,iVar4,iVar5,&DAT_007a9348);
    goto LAB_004c64d8;
  }
  if (DAT_007a0a00 == 0) {
    if (*(int *)(DAT_007a9548 + 0x178) == 0) {
      FUN_0058b1f0();
      *(int *)(iVar4 + 0x68c) = iVar3;
      *(undefined4 *)(iVar4 + 0x690) = 0;
      goto LAB_004c64c4;
    }
  }
  else if (*(int *)(DAT_007a9548 + 0x178) == 0) {
    FUN_0058b1f0();
    *(undefined4 *)(iVar4 + 0x68c) = 0;
    *(int *)(iVar4 + 0x690) = iVar3;
LAB_004c64c4:
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x478) = 1;
  }
  *(undefined4 *)(DAT_007a9548 + 0xac) = 1;
LAB_004c64d8:
  if (local_10 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_14);
  }
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}

