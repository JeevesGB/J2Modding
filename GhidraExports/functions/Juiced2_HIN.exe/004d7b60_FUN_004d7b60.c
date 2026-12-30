// FUN_004d7b60 at 004d7b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004d7b60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  
  _DAT_00772c0c = 0x19;
  uVar1 = FUN_0056a1a0("BODYMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar2 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar2);
  FUN_004d1876();
  FUN_004d1bc6();
  piVar3 = (int *)FUN_004d728b();
  FUN_004d7472(piVar3);
  return 1;
}

