// FUN_004e7516 at 004e7516

undefined4 __thiscall FUN_004e7516(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar3 = FUN_0056a1a0("MENU",0);
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 == 0xc) {
    *(undefined4 *)(*(int *)(iVar2 + 0x2a8) + 0xd0) = *(undefined4 *)((int)this + 0xc);
    FUN_00476569(*(int *)(iVar2 + 0x214),-1,0);
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_lplate");
  }
  if (iVar1 == 5) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
  }
  if ((iVar1 == 3) || (iVar1 == 4)) {
    *(undefined4 *)(*(int *)(iVar2 + 0x2a8) + 0xd0) = *(undefined4 *)(iVar3 + 0x1c4);
    FUN_00476569(*(int *)(iVar2 + 0x214),-1,0);
  }
  return 1;
}

