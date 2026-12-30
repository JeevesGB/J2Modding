// FUN_004e2fcb at 004e2fcb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004e2fcb(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iStack_4c;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int local_18 [5];
  
  piVar2 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar3 = FUN_0056a1a0("menu",0);
  piVar1 = (int *)((int)this + 0xc);
  iVar4 = *(int *)(param_1 + 0x148);
  if (*piVar1 == 1) {
    if (piVar2[0x69b] == 0) {
      FUN_00460c3b((int)(piVar2 + piVar2[((uint)piVar2[0x698] < (uint)piVar2[0x699]) + 0x696] * 0x21
                                  + 3));
    }
    else {
      FUN_004613ca(piVar2,0);
    }
    (**(code **)(*piVar2 + 0x2c))(0);
    _DAT_0077f0c4 = 1;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_layer");
    *piVar1 = -1;
  }
  if (iVar3 == 0) goto LAB_004e32d4;
  if (iVar4 == 5) {
    iVar4 = FUN_00555d30();
    iVar4 = __stricmp("move",(char *)(iVar4 + 0x110));
    if (iVar4 == 0) {
      pcVar5 = "mod_decal_move2";
    }
    else {
      iVar4 = FUN_00555d30();
      iVar4 = __stricmp("colour",(char *)(iVar4 + 0x110));
      if (iVar4 != 0) {
        iVar4 = FUN_00555d30();
        iVar4 = __stricmp("subtract",(char *)(iVar4 + 0x110));
        if (iVar4 != 0) {
          iVar4 = FUN_00555d30();
          iVar4 = __stricmp("subtract_off",(char *)(iVar4 + 0x110));
          if (iVar4 != 0) {
            iVar4 = FUN_00555d30();
            iVar4 = __stricmp("project",(char *)(iVar4 + 0x110));
            if (iVar4 == 0) {
              _DAT_0077f27c = 0;
              pcVar5 = "mod_decal_project";
            }
            else {
              iVar4 = FUN_00555d30();
              iVar4 = __stricmp("alpha",(char *)(iVar4 + 0x110));
              if (iVar4 != 0) {
                iVar4 = FUN_00555d30();
                iVar4 = __stricmp("done",(char *)(iVar4 + 0x110));
                if (iVar4 == 0) {
                  FUN_00461267();
                  _DAT_0077f0c4 = 1;
                  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_layer");
                  _DAT_0077f0c0 = 1;
                }
                goto LAB_004e32b9;
              }
              pcVar5 = "mod_decal_opacity";
            }
            goto LAB_004e3268;
          }
        }
        FUN_004e2f52(param_1);
        goto LAB_004e32b9;
      }
      pcVar5 = "mod_decal_colour";
    }
LAB_004e3268:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar5);
  }
  else {
    if (iVar4 == 6) {
      FUN_00461267();
      _DAT_0077f0c4 = 1;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_layer");
      _DAT_0077f0c0 = 1;
      goto LAB_004e32d4;
    }
    if (iVar4 != 0xc) goto LAB_004e32d4;
    FUN_0040c436(local_18);
    FUN_0040c436(aiStack_28);
    FUN_0040c436(aiStack_38);
    FUN_005513a0(4,aiStack_38,aiStack_28,local_18,piVar1,0);
    if (aiStack_38[0] != 0) {
      FUN_0056e3b0(aiStack_38[0]);
    }
    if (aiStack_28[0] != 0) {
      FUN_0056e3b0(aiStack_28[0]);
    }
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
LAB_004e32b9:
  FUN_005520a0(0,0);
LAB_004e32d4:
  (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x2c))(0);
  FUN_004e13d4();
  if (iStack_4c != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

