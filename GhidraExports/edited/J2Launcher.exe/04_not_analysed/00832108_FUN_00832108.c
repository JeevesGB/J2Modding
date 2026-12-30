// FUN_00832108 at 00832108

int FUN_00832108(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  FUN_0087f182(0);
  iVar1 = FUN_0087f188(*(undefined4 *)(unaff_retaddr + 0x1c),param_1,param_2,0);
  *(uint *)(unaff_retaddr + 0x14) = *(uint *)(unaff_retaddr + 0x14) & 0xfffffff0;
  if (iVar1 < 1) {
    iVar2 = FUN_008320a5(iVar1);
    if (iVar2 != 0) {
      *(uint *)(unaff_retaddr + 0x14) = *(uint *)(unaff_retaddr + 0x14) | 10;
    }
  }
  return iVar1;
}

