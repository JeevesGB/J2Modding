// FUN_004efc7a at 004efc7a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004efc7a(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_0056a1a0("menu",0);
  iVar3 = FUN_00555d30();
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(iVar2 + 0x1c4);
  if (iVar1 == 5) {
    FUN_005520a0(0,0);
    _DAT_0077f9e4 = (int)*(float *)(iVar3 + 0x10c);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_wheels");
  }
  else if (iVar1 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    FUN_005520a0(0,0);
  }
  return 1;
}

