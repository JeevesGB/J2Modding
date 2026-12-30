// FUN_004d8778 at 004d8778

undefined4 __fastcall FUN_004d8778(int param_1)

{
  uint *puVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  void *this;
  undefined *puVar8;
  int iVar9;
  uint uStack_44;
  int iStack_40;
  int iStack_2c;
  
  *(undefined4 *)(param_1 + 0x28) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x304);
  iVar4 = FUN_004d1876();
  *(undefined4 *)(iVar4 + 0x8a0) = 0;
  iVar4 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar4);
  FUN_004d17e4("haircolour",param_1 + 0xc);
  iVar4 = FUN_0056a110("DESIGNBUTTON");
  *(int *)(param_1 + 0x34) = iVar4;
  iVar4 = FUN_0056a110("COLOURBUTTON");
  *(int *)(param_1 + 0x38) = iVar4;
  uVar5 = FUN_0056a1a0("COLOURMENU",0);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  uVar5 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  uVar5 = FUN_0056a1a0("CURDESIGNNUMTXT",0);
  *(undefined4 *)(param_1 + 0x3c) = uVar5;
  uVar5 = FUN_0056a1a0("MAXDESIGNNUMTXT",0);
  *(undefined4 *)(param_1 + 0x40) = uVar5;
  uVar5 = FUN_0056a1a0("DESIGN_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0xb0) = uVar5;
  uVar5 = FUN_0056a1a0("DESIGN_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0xb4) = uVar5;
  uVar5 = FUN_0056a1a0("DESIGN_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0xb8) = uVar5;
  uVar5 = FUN_0056a1a0("DESIGN_ARROWRIGHT02",0);
  *(undefined4 *)(param_1 + 0xbc) = uVar5;
  uVar5 = FUN_0056a1a0("COLOUR_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0xc0) = uVar5;
  uVar5 = FUN_0056a1a0("COLOUR_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0xc4) = uVar5;
  uVar5 = FUN_0056a1a0("COLOUR_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 200) = uVar5;
  uVar5 = FUN_0056a1a0("COLOUR_ARROWRIGHT02",0);
  iVar9 = 1;
  *(undefined4 *)(param_1 + 0xcc) = uVar5;
  *(undefined4 *)(param_1 + 0x20) = 0;
  puVar8 = &DAT_00720b10;
  iVar4 = FUN_004d1876();
  FUN_004d22b4(iVar4,puVar8,iVar9);
  FUN_004d1876();
  iVar4 = FUN_004d0353();
  pcVar6 = (char *)FUN_00674800(iVar4);
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    FUN_004d1876();
    uVar7 = FUN_004d206f(pcVar6);
    *(uint *)(param_1 + 0x1c) = uVar7;
  }
  FUN_0056a080(*(int **)(param_1 + 0x34));
  puVar1 = (uint *)(*(int *)(param_1 + 0x30) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  puVar1 = (uint *)(*(int *)(param_1 + 0x2c) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  FUN_00554130(*(int *)(param_1 + 0x30));
  FUN_00554130(*(int *)(param_1 + 0x2c));
  FUN_004152a3(this,"AvatarCamSkin",1,0,0);
  FUN_004d1876();
  iVar4 = FUN_00675d40("haircolour");
  uStack_44 = 0;
  if ((*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40)) / 0xec != 0) {
    iStack_40 = 0;
    do {
      fVar2 = (float)(int)uStack_44;
      if ((int)uStack_44 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_00554d50(*(int *)(param_1 + 0x30),"Ava_Colour_Texture","Ava_Colour_Texture",0,fVar2,
                   (char *)(*(int *)(iVar4 + 0x40) + iStack_40),0,-1);
      FUN_00554d50(*(int *)(param_1 + 0x2c),"Ava_Colour_RefCover","Ava_Colour_RefCover",0,fVar2,
                   (char *)0x0,0,-1);
      uStack_44 = uStack_44 + 1;
      iStack_40 = iStack_40 + 0xec;
    } while (uStack_44 < (uint)((*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40)) / 0xec));
  }
  FUN_0056b560(*(byte **)(param_1 + 0xc));
  uVar7 = FUN_0056b610(*(byte **)(param_1 + 0xc));
  *(uint *)(param_1 + 0x20) = -(uint)(uVar7 != 0xffffffff) & uVar7;
  FUN_004d1876();
  iVar4 = FUN_00674870();
  iVar9 = 1;
  pcVar6 = "haircolour";
  *(int *)(param_1 + 0x24) = iVar4;
  iVar4 = FUN_004d1876();
  FUN_004d22b4(iVar4,pcVar6,iVar9);
  FUN_004d1876();
  FUN_004d272f("haircolour",0,*(uint *)(param_1 + 0x24),0,3,1);
  FUN_004d1876();
  FUN_004d2b6e(*(void **)(param_1 + 0x34),*(int *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8),
               *(int *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),*(int *)(param_1 + 0xc4),
               *(int *)(param_1 + 200),*(int *)(param_1 + 0xcc));
  iVar9 = 1;
  puVar8 = &DAT_00720b10;
  iVar4 = FUN_004d1876();
  FUN_004d22b4(iVar4,puVar8,iVar9);
  FUN_00555530(*(uint *)(*(int *)(param_1 + 0x30) + 0x1c4));
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar9 = -1;
    iVar4 = FUN_004d0353();
    FUN_00674840(iVar4,iVar9);
    FUN_004d1876();
    FUN_004d296e();
    FUN_004d1876();
    FUN_00674870();
    FUN_004d1876();
    iVar4 = FUN_004d0353();
    FUN_00674840(iVar4,iStack_2c);
    bVar3 = FUN_004d17e4("haircolour",param_1 + 0xc);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      FUN_004d1876();
      FUN_00674870();
      FUN_004d1876();
      iVar9 = 0;
      iVar4 = FUN_004d0353();
      FUN_00674840(iVar4,iVar9);
    }
    FUN_004d24d1();
  }
  FUN_004d8baf(param_1,1);
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  return 1;
}

