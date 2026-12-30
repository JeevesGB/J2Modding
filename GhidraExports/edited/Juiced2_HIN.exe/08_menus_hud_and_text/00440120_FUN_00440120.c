// FUN_00440120 at 00440120

undefined4 __thiscall FUN_00440120(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1 + 0x148);
  if ((iVar2 == 3) || (iVar2 == 4)) {
    if (*(int *)(param_1 + 300) != 0) {
      __stricmp("BANDWIDTH_BUT",*(char **)(*(int *)(param_1 + 300) + 0x4c));
    }
    FUN_005520a0(0,0);
  }
  if (iVar2 == 5) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    iVar1 = FUN_00402abb(extraout_ECX,(int *)((int)this + 0xc),*(int **)((int)this + 0xcc));
    if (iVar1 == 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    }
    if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
      return 1;
    }
    FUN_004152a3((void *)0x0,"NetworkToOptions",1,0,0);
  }
  if (iVar2 == 0xc) {
    puVar3 = (undefined4 *)((int)this + 0xc);
    puVar4 = *(undefined4 **)((int)this + 0xcc);
    for (iVar2 = 0x30; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
      FUN_004152a3((void *)0x0,"NetworkToOptions",1,0,0);
    }
  }
  return 1;
}

