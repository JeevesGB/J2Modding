// FUN_004e46b1 at 004e46b1

undefined4 __thiscall FUN_004e46b1(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  char *pcVar4;
  
  iVar1 = *(int *)(param_1 + 0x148);
  piVar2 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar3 = FUN_0056a1a0("menu",0);
  if (iVar3 != 0) {
    iVar3 = FUN_00555d30();
    iVar3 = __stricmp("single",(char *)(iVar3 + 0x110));
    if (iVar3 != 0) {
      iVar3 = FUN_00555d30();
      iVar3 = __stricmp("double",(char *)(iVar3 + 0x110));
      if (iVar3 != 0) {
        iVar3 = FUN_00555d30();
        iVar3 = __stricmp("mirror",(char *)(iVar3 + 0x110));
        if (iVar3 != 0) goto LAB_004e4792;
      }
    }
    FUN_0047f22c((int)(piVar2 + piVar2[((uint)piVar2[0x698] < (uint)piVar2[0x699]) + 0x696] * 0x21 +
                                0x15));
  }
LAB_004e4792:
  if (iVar1 == 5) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
  }
  else {
    if (iVar1 != 0xc) goto LAB_004e4835;
    if (*(int *)((int)this + 0xc) == 0) {
      pcVar4 = "mod_decal_opts";
    }
    else {
      FUN_004cf850();
      FUN_00460e5f(extraout_ECX,(char *)((int)this + 0x10),0);
      FUN_004613ca(piVar2,0);
      pcVar4 = "mod_decal";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar4);
  }
  FUN_005520a0(0,0);
LAB_004e4835:
  (**(code **)(*piVar2 + 0x2c))(0);
  FUN_004e13d4();
  FUN_0056f0d0();
  return 1;
}

