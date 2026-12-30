// FUN_004de451 at 004de451

undefined4 __fastcall FUN_004de451(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  void *this;
  char *pcVar6;
  int iVar7;
  float fStack_20;
  int iStack_1c;
  uint uStack_18;
  
  iVar2 = FUN_004d1876();
  *(undefined4 *)(iVar2 + 0x8a0) = 0;
  iVar2 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar2);
  FUN_004d17e4("facialhaircolour",param_1 + 0x18);
  iVar2 = FUN_0056a110("DESIGNBUTTON");
  *(int *)(param_1 + 0x3c) = iVar2;
  iVar2 = FUN_0056a110("COLOURBUTTON");
  *(int *)(param_1 + 0x40) = iVar2;
  uVar3 = FUN_0056a1a0("COLOURMENU",0);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar3 = FUN_0056a1a0("CURDESIGNNUMTXT",0);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  uVar3 = FUN_0056a1a0("MAXDESIGNNUMTXT",0);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  uVar3 = FUN_0056a1a0("DESIGN_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  uVar3 = FUN_0056a1a0("DESIGN_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0xbc) = uVar3;
  uVar3 = FUN_0056a1a0("DESIGN_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0xc0) = uVar3;
  uVar3 = FUN_0056a1a0("DESIGN_ARROWRIGHT02",0);
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  uVar3 = FUN_0056a1a0("COLOUR_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 200) = uVar3;
  uVar3 = FUN_0056a1a0("COLOUR_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
  uVar3 = FUN_0056a1a0("COLOUR_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0xd0) = uVar3;
  uVar3 = FUN_0056a1a0("COLOUR_ARROWRIGHT02",0);
  iVar7 = 1;
  pcVar6 = "eyebrows";
  *(undefined4 *)(param_1 + 0xd4) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar2 = FUN_004d1876();
  FUN_004d22b4(iVar2,pcVar6,iVar7);
  FUN_004d1876();
  iVar2 = FUN_004d0353();
  pcVar6 = (char *)FUN_00674800(iVar2);
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    FUN_004d1876();
    uVar4 = FUN_004d206f(pcVar6);
    *(uint *)(param_1 + 0x28) = uVar4;
  }
  FUN_004d17e4("facialhaircolour",param_1 + 0x18);
  FUN_0056a080(*(int **)(param_1 + 0x3c));
  puVar1 = (uint *)(*(int *)(param_1 + 0x38) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  puVar1 = (uint *)(*(int *)(param_1 + 0x34) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  FUN_00554130(*(int *)(param_1 + 0x38));
  FUN_00554130(*(int *)(param_1 + 0x34));
  FUN_004152a3(this,"AvatarCamBrow",1,0,0);
  FUN_004d1876();
  iVar2 = FUN_00675d40("facialhaircolour");
  uStack_18 = 0;
  if ((*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40)) / 0xec != 0) {
    iStack_1c = 0;
    do {
      iVar7 = *(int *)(iVar2 + 0x40) + iStack_1c;
      FUN_004d1876();
      iVar5 = FUN_004d0353();
      if (*(int *)(iVar5 + 0x234) == 0) {
        if ((*(byte *)(iVar7 + 200) & 1) != 0) {
          fStack_20 = (float)(int)uStack_18;
          if ((int)uStack_18 < 0) {
            fStack_20 = fStack_20 + 4.2949673e+09;
          }
          iVar7 = *(int *)(iVar2 + 0x40);
LAB_004de6ea:
          FUN_00554d50(*(int *)(param_1 + 0x38),"Ava_Colour_Texture","Ava_Colour_Texture",0,
                       fStack_20,(char *)(iVar7 + iStack_1c),0,-1);
          FUN_00554d50(*(int *)(param_1 + 0x34),"Ava_Colour_RefCover","Ava_Colour_RefCover",0,
                       fStack_20,(char *)0x0,0,-1);
        }
      }
      else {
        FUN_004d1876();
        iVar5 = FUN_004d0353();
        if ((*(int *)(iVar5 + 0x234) == 1) && ((*(byte *)(iVar7 + 200) & 2) != 0)) {
          fStack_20 = (float)(int)uStack_18;
          if ((int)uStack_18 < 0) {
            fStack_20 = fStack_20 + 4.2949673e+09;
          }
          iVar7 = *(int *)(iVar2 + 0x40);
          goto LAB_004de6ea;
        }
      }
      uStack_18 = uStack_18 + 1;
      iStack_1c = iStack_1c + 0xec;
    } while (uStack_18 < (uint)((*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40)) / 0xec));
  }
  FUN_0056b560(*(byte **)(param_1 + 0x18));
  uVar4 = FUN_0056b610(*(byte **)(param_1 + 0x18));
  *(uint *)(param_1 + 0x2c) = -(uint)(uVar4 != 0xffffffff) & uVar4;
  FUN_004d1876();
  iVar2 = FUN_00674870();
  iVar7 = 1;
  pcVar6 = "facialhaircolour";
  *(int *)(param_1 + 0x30) = iVar2;
  iVar2 = FUN_004d1876();
  FUN_004d22b4(iVar2,pcVar6,iVar7);
  FUN_004d1876();
  FUN_004d272f("facialhaircolour",0,*(uint *)(param_1 + 0x30),0,3,1);
  FUN_004d1876();
  FUN_004d2b6e(*(void **)(param_1 + 0x3c),*(int *)(param_1 + 0xbc),*(int *)(param_1 + 0xc0),
               *(int *)(param_1 + 0xc4),*(int *)(param_1 + 200),*(int *)(param_1 + 0xcc),
               *(int *)(param_1 + 0xd0),*(int *)(param_1 + 0xd4));
  iVar7 = 1;
  pcVar6 = "eyebrows";
  iVar2 = FUN_004d1876();
  FUN_004d22b4(iVar2,pcVar6,iVar7);
  FUN_00555530(*(uint *)(*(int *)(param_1 + 0x38) + 0x1c4));
  *(undefined4 *)(param_1 + 0x3a0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3a4) = 0xffffffff;
  FUN_00673640(DAT_007992b8,(undefined4 *)(param_1 + 0xe8));
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return 1;
}

