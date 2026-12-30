// FUN_004e4ab4 at 004e4ab4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004e4ab4(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined1 *puVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_00;
  int local_44;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  local_44 = *(int *)(param_1 + 0x148);
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar3 == 1) {
    local_44 = 0;
  }
  FUN_0040a185(0x16,1);
  if (*(int *)((int)this + 0x10) != -1) {
    if (*(int *)((int)this + 0x10) == 1) {
      _DAT_0077f0c4 = 1;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_layer");
      FUN_005520a0(0,0);
      iVar3 = DAT_007a08e8;
      FUN_0046b080(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
      piVar1 = *(int **)(*(int *)(iVar3 + 0x88) + 0x3c);
      this_00 = extraout_ECX;
      if (piVar1 != (int *)0x0) {
        FUN_0056f0c0();
        this_00 = extraout_ECX_00;
      }
      FUN_004617cf(this_00,piVar1);
      (**(code **)(*piVar1 + 0x2c))(0);
      FUN_0056f0d0();
    }
    *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  }
  if (local_44 == 5) {
    iVar3 = FUN_00555d30();
    if (iVar3 != 0) {
      iVar4 = __stricmp("decal",(char *)(iVar3 + 0x110));
      if (iVar4 == 0) {
        if ((*(byte *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) + 0x251c) & 2) == 0) {
          _DAT_0077f0c4 = 1;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_layer");
          FUN_005520a0(0,0);
          iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
          if (iVar3 != 0) {
            FUN_0056f0c0();
          }
          puVar5 = (undefined1 *)(iVar3 + 0x8c);
          iVar4 = 0x32;
          do {
            *puVar5 = 0;
            puVar5 = puVar5 + 0x84;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          if (iVar3 != 0) {
            FUN_0056f0d0();
          }
        }
        else {
          FUN_0040c436(aiStack_18);
          FUN_0040c436(aiStack_28);
          FUN_0040c436(aiStack_38);
          FUN_005513a0(4,aiStack_38,aiStack_28,aiStack_18,(int)this + 0x10,0);
          if (aiStack_38[0] != 0) {
            FUN_0056e3b0(aiStack_38[0]);
          }
          if (aiStack_28[0] != 0) {
            FUN_0056e3b0(aiStack_28[0]);
          }
          if (aiStack_18[0] != 0) {
            FUN_0056e3b0(aiStack_18[0]);
          }
          FUN_005520a0(0,0);
        }
      }
      else {
        iVar3 = __stricmp("load",(char *)(iVar3 + 0x110));
        if (iVar3 != 0) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset_list");
          FUN_005520a0(0,0);
        }
        else {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset_list");
          FUN_005520a0(0,0);
        }
        _DAT_0077f388 = (uint)(iVar3 == 0);
        _DAT_0077f3c0 = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
      }
    }
  }
  else if (local_44 == 0xc) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
    iVar3 = DAT_007a08e8;
    bVar2 = FUN_0045802f(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c));
    if (CONCAT31(extraout_var,bVar2) != 0) {
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x4c) + 0x40) + 0x2540) = 0;
    }
  }
  FUN_004e13d4();
  return 1;
}

