// FUN_004e3bb5 at 004e3bb5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004e3bb5(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_0056a1a0("menu",0);
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  if (iVar3 == 5) {
    if (iVar2 != 0) {
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x1c4);
      iVar3 = FUN_00555d30();
      iVar3 = __stricmp((char *)(iVar3 + 0x110),"basic");
      if (iVar3 == 0) {
        pcVar4 = "mod_decal_type_basic";
      }
      else {
        iVar3 = FUN_00555d30();
        iVar3 = __stricmp((char *)(iVar3 + 0x110),"airbrush");
        if (iVar3 == 0) {
          pcVar4 = "mod_decal_type_airbrush";
        }
        else {
          iVar3 = FUN_00555d30();
          iVar3 = __stricmp((char *)(iVar3 + 0x110),"cartoon");
          if (iVar3 == 0) {
            pcVar4 = "mod_decal_type_cartoon";
          }
          else {
            iVar3 = FUN_00555d30();
            iVar3 = __stricmp((char *)(iVar3 + 0x110),(char *)&PTR_s__0071f3d8);
            if (iVar3 == 0) {
              pcVar4 = "mod_decal_type_cars";
            }
            else {
              iVar3 = FUN_00555d30();
              iVar3 = __stricmp((char *)(iVar3 + 0x110),"logo");
              if (iVar3 == 0) {
                pcVar4 = "mod_decal_type_logos";
              }
              else {
                iVar3 = FUN_00555d30();
                iVar3 = __stricmp((char *)(iVar3 + 0x110),"themed");
                if (iVar3 != 0) goto LAB_004e3d4f;
                pcVar4 = "mod_decal_type_themed";
              }
            }
          }
        }
      }
      iVar3 = *(int *)(param_1 + 0xcc);
      goto LAB_004e3d4a;
    }
  }
  else {
    if (iVar3 != 0xc) goto LAB_004e3d6b;
    if (piVar1[0x69b] == 0) {
      pcVar4 = "mod_decal_opts";
    }
    else {
      FUN_004613ca(piVar1,0);
      pcVar4 = "mod_decal_layer";
      _DAT_0077f0c4 = 1;
    }
    iVar3 = *(int *)(param_1 + 0xcc);
LAB_004e3d4a:
    FUN_00551ae0(iVar3,1,pcVar4);
  }
LAB_004e3d4f:
  FUN_005520a0(0,0);
LAB_004e3d6b:
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return 1;
}

