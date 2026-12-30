// FUN_0043ed99 at 0043ed99

undefined4 __thiscall FUN_0043ed99(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  
  iVar3 = *(int *)(param_1 + 0x148);
  if ((iVar3 == 1) || (iVar3 == 2)) {
    FUN_0043f12b(param_1);
    iVar1 = FUN_0056a1a0("ICONMENU",0);
    if ((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x154) & 0x400) != 0)) {
      FUN_00546120();
    }
  }
  if (((iVar3 != 3) && (iVar3 != 4)) || (iVar1 = *(int *)(param_1 + 300), iVar1 == 0))
  goto LAB_0043f036;
  iVar2 = __stricmp("MUSIC_BUT",*(char **)(iVar1 + 0x4c));
  if (iVar2 == 0) {
    iVar1 = FUN_0056a1a0("MUSICSLIDER",0);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)((int)this + 0xcc) + 0xc) = *(undefined4 *)(iVar1 + 0x14c);
    }
    if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
      FUN_004022ea(*(float *)(*(int *)((int)this + 0xcc) + 0xc),0);
    }
    if ((*(int *)(DAT_007a08e8 + 0x68) != 0) && (iVar2 = FUN_00402447(), iVar2 == 0)) {
      FUN_00401e87();
    }
    goto LAB_0043f004;
  }
  iVar2 = __stricmp("SFX_BUT",*(char **)(iVar1 + 0x4c));
  if (iVar2 == 0) {
    iVar1 = FUN_0056a1a0("SFXSLIDER",0);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)((int)this + 0xcc) + 8) = *(undefined4 *)(iVar1 + 0x14c);
    }
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      FUN_0040450f(*(float *)(*(int *)((int)this + 0xcc) + 8));
    }
    iVar1 = DAT_007a08e8;
    if ((*(int *)(DAT_007a08e8 + 0x50) != 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) != 0))
    {
      FUN_00552300();
      iVar1 = extraout_ECX;
    }
    if ((*(int *)(iVar1 + 0x54) != 0) && (*(int *)(*(int *)(iVar1 + 0x54) + 8) != 0)) {
      FUN_00552300();
    }
    fVar6 = 0.0;
    iVar1 = 0;
LAB_0043f01c:
    FUN_005520a0(iVar1,fVar6);
  }
  else {
    iVar2 = __stricmp("CAR_BUT",*(char **)(iVar1 + 0x4c));
    if (iVar2 == 0) {
      iVar1 = FUN_0056a1a0("CARSLIDER",0);
      if (iVar1 != 0) {
        *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x14) = *(undefined4 *)(iVar1 + 0x14c);
      }
      if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
        FUN_004044da(*(float *)(*(int *)((int)this + 0xcc) + 0x14));
      }
LAB_0043f004:
      fVar6 = *(float *)(iVar1 + 0x14c) * DAT_0078f290;
      iVar1 = 1;
      goto LAB_0043f01c;
    }
    iVar2 = __stricmp("SPEECH_BUT",*(char **)(iVar1 + 0x4c));
    if (iVar2 == 0) {
      iVar1 = FUN_0056a1a0("SPEECHSLIDER",0);
      if (iVar1 != 0) {
        DAT_00768854 = *(undefined4 *)(iVar1 + 0x14c);
        *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x18) = DAT_00768854;
      }
      goto LAB_0043f004;
    }
    iVar1 = __stricmp("MC_BUT",*(char **)(iVar1 + 0x4c));
    if (iVar1 == 0) {
      iVar1 = FUN_0056a1a0("MCSLIDER",0);
      if (iVar1 != 0) {
        *(undefined4 *)(*(int *)((int)this + 0xcc) + 0x10) = *(undefined4 *)(iVar1 + 0x14c);
      }
      goto LAB_0043f004;
    }
  }
  FUN_0043f12b(param_1);
LAB_0043f036:
  if (iVar3 == 5) {
    FUN_005520a0(0,0);
    iVar1 = FUN_00402abb(extraout_ECX_00,(int *)((int)this + 0xc),*(int **)((int)this + 0xcc));
    if (iVar1 == 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
      return 1;
    }
    FUN_004152a3((void *)0x0,"AudioToOptions",1,0,0);
  }
  if (iVar3 == 0xc) {
    puVar4 = (undefined4 *)((int)this + 0xc);
    puVar5 = *(undefined4 **)((int)this + 0xcc);
    for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00402765();
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
      FUN_004152a3((void *)0x0,"AudioToOptions",1,0,0);
    }
  }
  return 1;
}

