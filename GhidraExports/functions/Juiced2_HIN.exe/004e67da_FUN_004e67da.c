// FUN_004e67da at 004e67da

undefined4 __thiscall FUN_004e67da(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar1 = FUN_0056a1a0("CarMenu",0);
  iVar2 = FUN_0056a1a0("DecalMenu",0);
  iVar4 = DAT_007a08e8;
  if (iVar3 == 5) {
    iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
    iVar1 = FUN_00555d30();
    *(int *)(iVar3 + 0xb4c) = (int)*(float *)(iVar1 + 0x10c);
    if (*(int *)((int)this + 0x10) != 0) {
      iVar3 = *(int *)(*(int *)(iVar4 + 0x4c) + 0x40);
      iVar1 = FUN_00555d30();
      *(int *)(iVar3 + 0x2540) = (int)*(float *)(iVar1 + 0x10c);
    }
    (**(code **)(**(int **)(iVar4 + 0x3d8) + 0x14))();
  }
  else if (iVar3 != 0xc) {
    if (iVar3 == 3) {
      *(undefined4 *)((int)this + 0xc) = 1;
      *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | 0x400;
      *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) & 0xfffffbff;
    }
    if ((iVar3 == 4) && (*(int *)((int)this + 0x10) != 0)) {
      *(undefined4 *)((int)this + 0xc) = 0;
      *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) & 0xfffffbff;
      *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) | 0x400;
    }
    iVar3 = FUN_0056a1a0("CarHighlight",0);
    iVar4 = FUN_0056a1a0("DecalHighlight",0);
    FUN_0047f22c(iVar3 + 0x5c);
    FUN_0047f22c(iVar4 + 0x5c);
    return 1;
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  return 1;
}

