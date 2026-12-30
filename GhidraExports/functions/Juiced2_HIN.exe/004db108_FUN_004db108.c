// FUN_004db108 at 004db108

void __fastcall FUN_004db108(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar4;
  int iVar5;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar1);
  iVar1 = FUN_0056a110("STYLEBUTTON");
  *(int *)(param_1 + 0x48) = iVar1;
  iVar1 = FUN_0056a110("DESIGNBUTTON");
  *(int *)(param_1 + 0x40) = iVar1;
  iVar1 = FUN_0056a110("COLOURBUTTON");
  *(int *)(param_1 + 0x44) = iVar1;
  uVar2 = FUN_0056a1a0("COLOURMENU",0);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  uVar2 = FUN_0056a1a0("CURDESIGNNUMTXT",0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  uVar2 = FUN_0056a1a0("MAXDESIGNNUMTXT",0);
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  uVar2 = FUN_0056a1a0("CURSTYLETXT",0);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar2 = FUN_0056a1a0("MAXSTYLETXT",0);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 100) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWRIGHT02",0);
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT02",0);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWRIGHT02",0);
  iVar5 = 0;
  pcVar4 = "bottom";
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  iVar1 = FUN_004d1876();
  FUN_004d22b4(iVar1,pcVar4,iVar5);
  FUN_004d1876();
  iVar1 = FUN_004d0353();
  iVar1 = FUN_00674800(iVar1);
  pcVar4 = (char *)(iVar1 + 0x40);
  FUN_004d1876();
  uVar3 = FUN_004d1ffb(pcVar4);
  *(uint *)(param_1 + 0x9c) = uVar3;
  FUN_004d17e4("bottom",param_1 + 0xc);
  FUN_004d17e4("bottomcolour",param_1 + 0x1c);
  FUN_004d1876();
  FUN_00570730(0x24,local_10,"%d");
  FUN_00564960();
  FUN_00570730(extraout_ECX_00,local_10,"%d");
  FUN_00564960();
  FUN_004db3a7(param_1);
  FUN_0056a080(*(int **)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  FUN_004d1876();
  FUN_004d2c83(*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x44),*(int *)(param_1 + 0x7c),
               *(int *)(param_1 + 0x80),*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x88),
               *(int *)(param_1 + 0x5c),*(int *)(param_1 + 0x60),*(int *)(param_1 + 100),
               *(int *)(param_1 + 0x68),*(int *)(param_1 + 0x6c),*(int *)(param_1 + 0x70),
               *(int *)(param_1 + 0x74),*(int *)(param_1 + 0x78));
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

