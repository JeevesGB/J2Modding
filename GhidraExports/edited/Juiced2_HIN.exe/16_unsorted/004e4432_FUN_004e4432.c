// FUN_004e4432 at 004e4432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004e4432(void *this,int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  ulonglong uVar5;
  char *pcVar6;
  
  iVar4 = *(int *)(param_1 + 0x148);
  iVar3 = FUN_0056a1a0("menu",0);
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  if (iVar3 != 0) {
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0047f22c(*(int *)((int)this + 0xc) + 0x5c);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
    }
  }
  if (iVar4 == 5) {
    if ((iVar3 != 0) && (iVar4 = FUN_00555d30(), iVar4 != 0)) {
      if (((uint)piVar1[((uint)piVar1[0x698] < (uint)piVar1[0x699]) + 0x696] < 0x32) &&
         (bVar2 = FUN_0045802f((int)piVar1), CONCAT31(extraout_var,bVar2) != 0)) {
        uVar5 = FUN_006bc496();
        FUN_00461294(piVar1,piVar1[((uint)piVar1[0x698] < (uint)piVar1[0x699]) + 0x696],
                     (ushort)piVar1[0x69a],(ushort)uVar5);
      }
      else {
        iVar4 = *piVar1;
        uVar5 = FUN_006bc496();
        (**(code **)(iVar4 + 0x38))((int)uVar5);
      }
      _DAT_0077f27c = 1;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_project");
    }
    FUN_005520a0(0,0);
  }
  else if (iVar4 == 0xc) {
    if (piVar1[0x69b] == 0) {
      pcVar6 = "mod_decal_opts";
    }
    else {
      pcVar6 = &DAT_0077f1c4;
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return 1;
}

