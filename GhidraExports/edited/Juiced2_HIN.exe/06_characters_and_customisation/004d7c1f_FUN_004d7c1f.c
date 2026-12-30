// FUN_004d7c1f at 004d7c1f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004d7c1f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  void *this;
  undefined *puVar6;
  int iVar7;
  float fStack_24;
  int iStack_20;
  int iStack_1c;
  
  _DAT_00772c0c = 0x20;
  FUN_00673640(DAT_007992b8,(undefined4 *)(param_1 + 200));
  iVar1 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar1);
  uVar2 = FUN_0056a1a0("COLOURMENU",0);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  FUN_004d17e4(&DAT_00720b08,param_1 + 0x28);
  iVar7 = 1;
  puVar6 = &DAT_00720b08;
  iVar1 = FUN_004d1876();
  FUN_004d22b4(iVar1,puVar6,iVar7);
  FUN_004152a3(this,"AvatarCamSkin",1,0,0);
  FUN_00554130(*(int *)(param_1 + 0x48));
  FUN_00554130(*(int *)(param_1 + 0x4c));
  FUN_004d1876();
  iVar1 = FUN_00675d40("skin");
  iVar7 = (*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40)) / 0xec;
  iStack_1c = 0;
  if (0 < iVar7) {
    iStack_20 = 0;
    do {
      iVar3 = *(int *)(iVar1 + 0x40) + iStack_20;
      FUN_004d1876();
      iVar4 = FUN_004d0353();
      if (*(int *)(iVar4 + 0x234) == 0) {
        if ((*(byte *)(iVar3 + 200) & 1) != 0) {
          iVar3 = *(int *)(iVar1 + 0x40);
LAB_004d7d97:
          fStack_24 = (float)iStack_1c;
          FUN_00554d50(*(int *)(param_1 + 0x48),"Ava_Colour_Texture","Ava_Colour_Texture",0,
                       (float)iStack_1c,(char *)(iVar3 + iStack_20),0,-1);
          FUN_00554d50(*(int *)(param_1 + 0x4c),"Ava_Colour_RefCover","Ava_Colour_RefCover",0,
                       fStack_24,(char *)0x0,0,-1);
        }
      }
      else {
        FUN_004d1876();
        iVar4 = FUN_004d0353();
        if ((*(int *)(iVar4 + 0x234) == 1) && ((*(byte *)(iVar3 + 200) & 2) != 0)) {
          iVar3 = *(int *)(iVar1 + 0x40);
          goto LAB_004d7d97;
        }
      }
      iStack_1c = iStack_1c + 1;
      iStack_20 = iStack_20 + 0xec;
    } while (iStack_1c < iVar7);
  }
  FUN_0056b560(*(byte **)(param_1 + 0x28));
  FUN_004d1876();
  uVar5 = FUN_00674870();
  *(uint *)(param_1 + 0xbc) = uVar5;
  FUN_004d1876();
  FUN_004d272f(&DAT_00720b08,0,*(uint *)(param_1 + 0xbc),0,3,1);
  FUN_00555530(*(uint *)(*(int *)(param_1 + 0x48) + 0x1c4));
  *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x1c4);
  return 1;
}

