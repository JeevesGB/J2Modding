// FUN_004d9817 at 004d9817

void __thiscall FUN_004d9817(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  int iStack_3c;
  int iStack_38;
  char acStack_14 [8];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_44;
  local_40 = param_1;
  iVar1 = FUN_0056a110("STYLEBUTTON");
  *(int *)((int)this + 0x3c) = iVar1;
  iVar1 = FUN_0056a110("DESIGNBUTTON");
  *(int *)((int)this + 0x40) = iVar1;
  iVar1 = FUN_0056a110("COLOURBUTTON");
  *(int *)((int)this + 0x44) = iVar1;
  uVar2 = FUN_0056a1a0("COLOURMENU",0);
  *(undefined4 *)((int)this + 0x38) = uVar2;
  uVar2 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)((int)this + 0x34) = uVar2;
  uVar2 = FUN_0056a1a0("CURDESIGNNUMTXT",0);
  *(undefined4 *)((int)this + 0x48) = uVar2;
  uVar2 = FUN_0056a1a0("MAXDESIGNNUMTXT",0);
  *(undefined4 *)((int)this + 0x4c) = uVar2;
  uVar2 = FUN_0056a1a0("CURSTYLETXT",0);
  *(undefined4 *)((int)this + 0x80) = uVar2;
  uVar2 = FUN_0056a1a0("MAXSTYLETXT",0);
  *(undefined4 *)((int)this + 0x84) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x50) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWLEFT02",0);
  *(undefined4 *)((int)this + 0x54) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x58) = uVar2;
  uVar2 = FUN_0056a1a0("DESIGN_ARROWRIGHT02",0);
  *(undefined4 *)((int)this + 0x5c) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x60) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT02",0);
  *(undefined4 *)((int)this + 100) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x68) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT02",0);
  *(undefined4 *)((int)this + 0x6c) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x70) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWLEFT02",0);
  *(undefined4 *)((int)this + 0x74) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x78) = uVar2;
  uVar2 = FUN_0056a1a0("STYLE_ARROWRIGHT02",0);
  *(undefined4 *)((int)this + 0x7c) = uVar2;
  iVar1 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar1);
  FUN_00673640(DAT_007992b8,(undefined4 *)((int)this + 0x10c));
  FUN_00674870();
  FUN_00674840((int)this + 0x10c,-1);
  FUN_004d1876();
  iVar1 = FUN_004d0353();
  iStack_3c = FUN_00674800(iVar1);
  if (iStack_3c != 0) {
    iVar7 = 1;
    puVar5 = &DAT_00720b10;
    iVar1 = FUN_004d1876();
    FUN_004d22b4(iVar1,puVar5,iVar7);
    FUN_004d1876();
    FUN_004d296e();
    FUN_004d1876();
    FUN_00674870();
    FUN_00674840((int)this + 0x10c,iStack_38);
    FUN_004d24d1();
  }
  FUN_004d1876();
  FUN_004d26fc((undefined1 *)0x1);
  iVar7 = 0;
  ppuVar6 = &PTR_DAT_00720b18;
  iVar1 = FUN_004d1876();
  FUN_004d22b4(iVar1,ppuVar6,iVar7);
  *(undefined4 *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x304) = 0;
  if (iStack_3c == 0) {
    *(undefined4 *)((int)this + 0x88) = 0;
    FUN_004d1876();
    FUN_004d296e();
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar1 = FUN_004d0353();
    FUN_00674840(iVar1,iStack_38);
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar7 = 0;
    iVar1 = FUN_004d0353();
    FUN_00674840(iVar1,iVar7);
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar7 = -1;
    iVar1 = FUN_004d0353();
    FUN_00674840(iVar1,iVar7);
    *(undefined4 *)((int)this + 0x3d0) = 1;
    FUN_004d24d1();
  }
  else {
    pcVar3 = (char *)(iStack_3c + 0x40);
    FUN_004d1876();
    uVar4 = FUN_004d1ffb(pcVar3);
    *(uint *)((int)this + 0x88) = uVar4;
    *(undefined4 *)((int)this + 0x3d0) = 0;
  }
  FUN_004d17e4(&PTR_DAT_00720b18,(int)this + 0xc);
  FUN_004d17e4("hatcolour",(int)this + 0x1c);
  FUN_004d1876();
  FUN_00570730(0x24,acStack_14,"%d");
  FUN_00564960();
  FUN_00570730(extraout_ECX_00,acStack_14,"%d");
  FUN_00564960();
  FUN_004d9c2d((int)this);
  FUN_0056a080(*(int **)((int)this + 0x3c));
  *(undefined4 *)((int)this + 0x98) = 0xffffffff;
  *(undefined4 *)((int)this + 0x9c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x3d4) = 0;
  *(undefined4 *)((int)this + 0x3d8) = 0;
  *(undefined4 *)((int)this + 0x3c4) = 0;
  *(undefined4 *)((int)this + 0x3cc) = 0;
  *(undefined4 *)((int)this + 0x3c8) = 0;
  FUN_004d1876();
  FUN_004d2c83(*(int *)((int)this + 0x3c),*(int *)((int)this + 0x44),*(int *)((int)this + 0x70),
               *(int *)((int)this + 0x74),*(int *)((int)this + 0x78),*(int *)((int)this + 0x7c),
               *(int *)((int)this + 0x50),*(int *)((int)this + 0x54),*(int *)((int)this + 0x58),
               *(int *)((int)this + 0x5c),*(int *)((int)this + 0x60),*(int *)((int)this + 100),
               *(int *)((int)this + 0x68),*(int *)((int)this + 0x6c));
  __security_check_cookie(local_c ^ (uint)auStack_44);
  return;
}

