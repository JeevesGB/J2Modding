// FUN_004dbdfe at 004dbdfe

void __thiscall FUN_004dbdfe(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined **ppuVar5;
  int iVar6;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  char acStack_14 [8];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_1c;
  local_18 = param_1;
  iVar1 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar1);
  iVar1 = FUN_0056a110("STYLEBUTTON");
  *(int *)((int)this + 0x4c) = iVar1;
  iVar1 = FUN_0056a110("DESIGNBUTTON");
  *(int *)((int)this + 0x44) = iVar1;
  iVar1 = FUN_0056a110("COLOURBUTTON");
  *(int *)((int)this + 0x48) = iVar1;
  uVar2 = FUN_0056a1a0("COLOURMENU",0);
  *(undefined4 *)((int)this + 0x40) = uVar2;
  uVar2 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)((int)this + 0x3c) = uVar2;
  uVar2 = FUN_0056a1a0("CURDESIGNNUMTXT",0);
  *(undefined4 *)((int)this + 0x50) = uVar2;
  uVar2 = FUN_0056a1a0("MAXDESIGNNUMTXT",0);
  *(undefined4 *)((int)this + 0x54) = uVar2;
  uVar2 = FUN_0056a1a0("CURSTYLETXT",0);
  *(undefined4 *)((int)this + 0x58) = uVar2;
  uVar2 = FUN_0056a1a0("MAXSTYLETXT",0);
  *(undefined4 *)((int)this + 0x5c) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x60) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWLEFT02",0);
  *(undefined4 *)((int)this + 100) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x68) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWRIGHT02",0);
  *(undefined4 *)((int)this + 0x6c) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x70) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT02",0);
  *(undefined4 *)((int)this + 0x74) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x78) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT02",0);
  *(undefined4 *)((int)this + 0x7c) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x80) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWLEFT02",0);
  *(undefined4 *)((int)this + 0x84) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x88) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWRIGHT02",0);
  iVar6 = 0;
  ppuVar5 = &PTR_DAT_00724f7c;
  *(undefined4 *)((int)this + 0x8c) = uVar2;
  iVar1 = FUN_004d1876();
  FUN_004d22b4(iVar1,ppuVar5,iVar6);
  FUN_004d1876();
  iVar1 = FUN_004d0353();
  iVar1 = FUN_00674800(iVar1);
  pcVar3 = (char *)(iVar1 + 0x40);
  FUN_004d1876();
  uVar4 = FUN_004d1ffb(pcVar3);
  *(uint *)((int)this + 0x2c) = uVar4;
  FUN_004d17e4(&PTR_DAT_00724f7c,(int)this + 0xc);
  FUN_004d17e4("topcolour",(int)this + 0x1c);
  FUN_004d1876();
  FUN_00570730(0x24,acStack_14,"%d");
  FUN_00564960();
  FUN_00570730(extraout_ECX_00,acStack_14,"%d");
  FUN_00564960();
  FUN_004dc120((int)this);
  FUN_0056a080(*(int **)((int)this + 0x4c));
  *(undefined4 *)((int)this + 0x118) = 0xffffffff;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  FUN_004d1876();
  FUN_004d2c83(*(int *)((int)this + 0x4c),*(int *)((int)this + 0x48),*(int *)((int)this + 0x80),
               *(int *)((int)this + 0x84),*(int *)((int)this + 0x88),*(int *)((int)this + 0x8c),
               *(int *)((int)this + 0x60),*(int *)((int)this + 100),*(int *)((int)this + 0x68),
               *(int *)((int)this + 0x6c),*(int *)((int)this + 0x70),*(int *)((int)this + 0x74),
               *(int *)((int)this + 0x78),*(int *)((int)this + 0x7c));
  __security_check_cookie(local_c ^ (uint)auStack_1c);
  return;
}

