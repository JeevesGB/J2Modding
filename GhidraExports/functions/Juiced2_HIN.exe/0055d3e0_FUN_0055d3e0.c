// FUN_0055d3e0 at 0055d3e0

undefined4 __thiscall FUN_0055d3e0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float10 fVar5;
  float *pfVar6;
  int iVar7;
  int iStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_18 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_14 = (float)fVar5;
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_10 = (float)fVar5;
  iVar7 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0xc);
  pfVar6 = &fStack_18;
  iStack_24 = 0;
  uVar3 = (**(code **)(*param_1 + 4))();
  FUN_00544510(iVar2,(int)auStack_20,&iStack_24,uVar3,pfVar6,iVar7);
  if (iStack_1c != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iStack_1c + 4) + 4) + 4 + iStack_1c);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

