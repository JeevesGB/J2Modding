// FUN_004a0e13 at 004a0e13

undefined4 __thiscall FUN_004a0e13(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar2 = *(int *)(param_1 + 0x148);
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,1);
  if (iVar2 == 1) {
    iVar2 = *(int *)((int)this + 0x3c);
    if (iVar2 == 0) {
      return 1;
    }
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
    iVar2 = iVar2 + -1;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 5) {
        FUN_005520a0(0,0);
        *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 2;
        FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"racelab_carcrew_sel");
        return 1;
      }
      if (iVar2 != 0xc) {
        return 1;
      }
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_celebdriversel");
      *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 0;
      return 1;
    }
    iVar2 = *(int *)((int)this + 0x3c);
    if (iVar2 == (*(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c)) / 0x4c + -1) {
      return 1;
    }
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
    iVar2 = iVar2 + 1;
  }
  FUN_004b9dc0(iVar2,0);
  FUN_004ba02e();
  piVar3 = (int *)FUN_0056a1a0("SCROLLBOX_2",0);
  (**(code **)(**(int **)((int)this + 100) + 0x28))();
  FUN_0047ef5a((int)(piVar3 + 0x36));
  piVar1 = *(int **)((int)this + 100);
  iVar2 = *piVar3;
  fVar4 = (float10)(**(code **)(*piVar1 + 0x18))();
  fVar4 = (float10)(**(code **)(*piVar1 + 0x14))((float)fVar4);
  (**(code **)(iVar2 + 0x10))((float)fVar4);
  return 1;
}

