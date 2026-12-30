// FUN_00586340 at 00586340

undefined4 FUN_00586340(byte param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  uVar1 = *(uint *)(unaff_ESI + 0x168);
  while( true ) {
    if (1 < uVar1) {
      *(undefined4 *)(unaff_ESI + 0x40) = 1;
      return 0;
    }
    *(int *)(unaff_ESI + 0x168) = *(int *)(unaff_ESI + 0x168) + 1;
    if (((*(uint *)(unaff_ESI + 0x168) <
          (uint)(*(int *)(unaff_ESI + 0x15c) - *(int *)(unaff_ESI + 0x158) >> 2)) &&
        (*(int *)(*(int *)(unaff_ESI + 0x158) + *(uint *)(unaff_ESI + 0x168) * 4) * 0x1a0 +
         *(int *)(unaff_ESI + 0x148) != 0)) &&
       (bVar2 = FUN_0058dca0(unaff_ESI,param_1,param_2,unaff_EDI), CONCAT31(extraout_var,bVar2) != 0
       )) break;
    uVar1 = *(uint *)(unaff_ESI + 0x168);
  }
  return 1;
}

