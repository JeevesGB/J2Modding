// FUN_0069a600 at 0069a600

int FUN_0069a600(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *unaff_EDI;
  
  if (DAT_007a08d0 == 0x200) {
    FUN_00619650("too many subroutine names (%s)");
  }
  iVar3 = DAT_007a08d0 * 0xc;
  iVar1 = DAT_007a08d0 * 3;
  (&DAT_0079f0d0)[iVar1] = 0;
  *(undefined4 *)(&DAT_0079f0d8 + iVar3) = 0;
  *(undefined4 *)(&DAT_0079f0d4 + iVar3) = param_1;
  uVar2 = FUN_0069a1e0(unaff_EDI);
  (&DAT_0079f0d0)[iVar1] = uVar2;
  iVar3 = DAT_007a08d0;
  DAT_007a08d0 = DAT_007a08d0 + 1;
  return iVar3;
}

