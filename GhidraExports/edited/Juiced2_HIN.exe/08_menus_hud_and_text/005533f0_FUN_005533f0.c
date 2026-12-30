// FUN_005533f0 at 005533f0

undefined4 __thiscall FUN_005533f0(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  float10 fVar7;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
  }
  pcVar5 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar5);
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  puVar4[1] = (float)fVar7;
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  puVar4[2] = (float)fVar7;
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  puVar4[3] = (float)fVar7;
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  puVar4[4] = (float)fVar7;
  iVar1 = *(int *)((int)this + 0xc);
  if (*(int *)((int)this + 8) == *(int *)((int)this + 4) + iVar1 * 4) {
    uVar6 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    FUN_00499865(uVar6);
  }
  puVar2 = *(undefined4 **)((int)this + 8);
  *(undefined4 **)((int)this + 8) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar4;
  }
  return 1;
}

