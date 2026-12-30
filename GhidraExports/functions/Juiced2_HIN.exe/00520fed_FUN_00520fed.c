// FUN_00520fed at 00520fed

undefined4 __thiscall FUN_00520fed(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  iVar1 = DAT_007a08e8;
  *(int *)((int)this + 0x130) = iVar2;
  if ((*(int *)(iVar1 + 0x434) == 0) && (*(int *)((int)this + 4) != 0)) {
    if (*(int *)((int)this + 4) == 1) {
      fVar3 = (float)(iVar2 / 2);
      FUN_005173a2(fVar3);
      *(int *)((int)this + 0x134) = (int)fVar3;
      iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
    }
    else {
      fVar3 = (float)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
      FUN_005173a2(fVar3);
      *(int *)((int)this + 0x134) = (int)fVar3;
      iVar2 = iVar2 / 6;
    }
  }
  else {
    fVar3 = (float)iVar2 * 0.6666667;
    FUN_005173a2(fVar3);
    *(int *)((int)this + 0x134) = (int)fVar3;
    iVar2 = iVar2 / 2;
  }
  fVar3 = (float)iVar2;
  FUN_005173a2(fVar3);
  *(int *)((int)this + 0x138) = (int)fVar3;
  return 1;
}

