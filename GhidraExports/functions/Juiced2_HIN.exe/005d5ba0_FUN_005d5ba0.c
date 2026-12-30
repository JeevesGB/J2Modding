// FUN_005d5ba0 at 005d5ba0

undefined4 __thiscall FUN_005d5ba0(void *this,uint param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar3;
  
  if ((0xffff < param_1) && (iVar2 = *(int *)((int)this + param_1 * 4 + -0x3fff4), iVar2 != 0)) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    *param_3 = *(int *)((int)this + param_1 * 4 + -0x3fff4);
    return 1;
  }
  pvVar3 = this;
  if (DAT_007a0d1c == 0) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x18,0x10,0,0,uVar1);
    if (iVar2 == 0) {
      DAT_007a0d1c = 0;
      pvVar3 = extraout_ECX;
    }
    else {
      DAT_007a0d1c = FUN_005de130();
      pvVar3 = extraout_ECX_00;
    }
  }
  uVar1 = FUN_005de2a0(pvVar3,DAT_007a0d1c,this,(int)this + 0x40);
  if (0xffff < param_1) {
    *(int *)((int)this + param_1 * 4 + -0x3fff4) = *param_3;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(*param_3 + 4) + 4) + 8 + *param_3));
  }
  return uVar1;
}

