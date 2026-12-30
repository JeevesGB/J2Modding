// FUN_004dd31c at 004dd31c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004dd31c(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  void *this;
  char *_Source;
  int local_c;
  uint local_8;
  
  _DAT_00772c0c = 0x16;
  uVar2 = FUN_0056a1a0("EYESMENU",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWLEFT02",0);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  uVar2 = FUN_0056a1a0("COLOUR_ARROWRIGHT02",0);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  iVar3 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar3);
  FUN_004d1876();
  FUN_004d1bc6();
  piVar4 = (int *)FUN_004d728b();
  FUN_004d7472(piVar4);
  FUN_004d17e4(&DAT_00724fcc,param_1 + 0x18);
  FUN_004152a3(this,"AvatarCamEyeMain",1,0,0);
  uVar2 = FUN_0056a1a0("EYECOLOUR",0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = FUN_0056a1a0("REFLECTIONMENU",0);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  FUN_004d1876();
  iVar3 = FUN_00675d40("eye");
  local_8 = 0;
  if ((*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40)) / 0xec != 0) {
    local_c = 0;
    do {
      _Source = (char *)(*(int *)(iVar3 + 0x40) + local_c);
      iVar5 = FUN_00553e50(*(int *)(param_1 + 0x28));
      if (_Source != (char *)0x0) {
        _strncpy((char *)(iVar5 + 0x110),_Source,0x20);
        *(undefined1 *)(iVar5 + 0x12f) = 0;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0xec;
    } while (local_8 < (uint)((*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40)) / 0xec));
  }
  FUN_0056b560(*(byte **)(param_1 + 0x18));
  piVar4 = (int *)FUN_0056a110("COLOURBUTTON");
  *(int **)(param_1 + 0xb4) = piVar4;
  (**(code **)(*piVar4 + 0x48))(0);
  puVar1 = (uint *)(*(int *)(param_1 + 0x28) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  puVar1 = (uint *)(*(int *)(param_1 + 0x30) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  FUN_00555530(*(uint *)(*(int *)(param_1 + 0x28) + 0x1c4));
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return 1;
}

