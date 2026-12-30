// FUN_004daabd at 004daabd

undefined4 __thiscall FUN_004daabd(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_00;
  char *pcVar4;
  
  iVar1 = FUN_004d1876();
  if (*(int *)(iVar1 + 0x8a0) == 0) {
    FUN_004d1876();
    iVar1 = FUN_004d1f59(1);
    if (iVar1 != 0) {
      iVar1 = FUN_004d1876();
      *(undefined4 *)(iVar1 + 0x8a0) = 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_0056a1a0("CLOTHMENU",0);
  iVar2 = FUN_0056a1a0("CLOTHMENU",0);
  iVar3 = FUN_00555d30();
  FUN_004d1876();
  FUN_004d1994(iVar1);
  if ((iVar2 != 0) && ((*(ushort *)(iVar2 + 0x154) & 0x400) != 0)) {
    if (iVar1 == 5) {
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0)) {
        pcVar4 = (char *)(iVar3 + 0x110);
        iVar1 = __stricmp("tops",pcVar4);
        if (iVar1 == 0) {
          FUN_005520a0(0,0);
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_TopsDesign");
          pcVar4 = "AvatarCamTopMenu";
          this_00 = extraout_ECX;
        }
        else {
          iVar1 = __stricmp("bottoms",pcVar4);
          if (iVar1 == 0) {
            FUN_005520a0(0,0);
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_BottomsDesign");
            pcVar4 = "AvatarCamBottomsMenu";
            this_00 = extraout_ECX_00;
          }
          else {
            iVar1 = __stricmp("hats",pcVar4);
            if (iVar1 != 0) {
              return 1;
            }
            FUN_005520a0(0,0);
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_Edit_Hat");
            pcVar4 = "AvatarCamHatMain";
            this_00 = extraout_ECX_01;
          }
        }
        FUN_004152a3(this_00,pcVar4,1,0,0);
        *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1c4);
      }
    }
    else if (iVar1 == 0xc) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
      FUN_004d1876();
      FUN_004d26fc(&DAT_00000004);
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  return 1;
}

