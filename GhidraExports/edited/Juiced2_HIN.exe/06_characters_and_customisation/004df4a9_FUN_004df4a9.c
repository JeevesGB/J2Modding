// FUN_004df4a9 at 004df4a9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004df4a9(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  void *this;
  
  _DAT_00772c0c = 0x17;
  uVar2 = FUN_0056a1a0("MOUTHMENU",0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  iVar3 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar3);
  FUN_004d1876();
  FUN_004d1bc6();
  piVar4 = (int *)FUN_004d728b();
  FUN_004d7472(piVar4);
  pcVar1 = *(char **)(*(int *)(param_1 + 0x14) + 0x4c);
  FUN_004d1876();
  FUN_004d0ef9(pcVar1);
  FUN_004152a3(this,"AvatarCamMouthMain",1,0,0);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return 1;
}

