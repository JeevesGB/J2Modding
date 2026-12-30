// FUN_00488a3f at 00488a3f

bool FUN_00488a3f(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *unaff_ESI;
  float10 fVar4;
  float fVar5;
  ulonglong uVar6;
  float local_8;
  
  iVar2 = *(int *)(*(int *)((int)unaff_ESI + 0x14) + 0x1a8);
  local_8 = *(float *)(iVar2 + 0x10c0) / *(float *)(iVar2 + 0x10c4);
  if (local_8 < 0.2) {
    return false;
  }
  FUN_006bc496();
  (**(code **)(**(int **)((int)unaff_ESI + 0x1c) + 0x2c))();
  uVar6 = FUN_006bc496();
  uVar1 = (uint)uVar6;
  fVar5 = *(float *)((int)unaff_ESI + 0x274);
  fVar4 = (float10)(**(code **)(**(int **)((int)unaff_ESI + 0x1c) + 0x2c))();
  local_8 = 0.0;
  fVar5 = fVar5 * 3.0 * (float)fVar4 + (1.0 - (float)fVar4) * 200.0;
  iVar2 = FUN_00488858(unaff_ESI,-0.0 - fVar5,fVar5,&local_8);
  if (iVar2 != 0) {
    uVar6 = FUN_006bc496();
    uVar1 = (uint)uVar6;
    if (local_8 != 0.0) {
      uVar6 = FUN_006bc496();
      uVar1 = (uint)uVar6;
    }
  }
  uVar3 = FUN_004010f2();
  return uVar3 % uVar1 == 0;
}

