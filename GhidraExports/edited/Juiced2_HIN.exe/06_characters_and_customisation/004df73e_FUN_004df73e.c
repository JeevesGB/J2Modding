// FUN_004df73e at 004df73e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004df73e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  void *this;
  
  _DAT_00772c0c = 0x18;
  uVar1 = FUN_0056a1a0("HEADMENU",0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  iVar2 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar2);
  FUN_004d1876();
  FUN_004d1bc6();
  piVar3 = (int *)FUN_004d728b();
  FUN_004d7472(piVar3);
  FUN_004152a3(this,"AvatarCamShapeMain",1,0,0);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return 1;
}

