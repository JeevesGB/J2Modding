// FUN_004888a2 at 004888a2

undefined4 FUN_004888a2(void)

{
  void *in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  ulonglong uVar6;
  int local_8;
  
  fVar5 = *(float *)((int)in_EAX + 0x274) * 3.0;
  uVar4 = 0;
  local_8 = 0;
  iVar1 = FUN_00488858(in_EAX,-0.0 - fVar5,fVar5,&local_8);
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)in_EAX + 0x1c) + 0x2c))();
    uVar6 = FUN_006bc496();
    uVar2 = (uint)uVar6;
    if (local_8 != 0) {
      uVar6 = FUN_006bc496();
      uVar2 = (uint)uVar6;
    }
    uVar3 = FUN_004010f2();
    if (uVar3 % uVar2 == 0) {
      uVar4 = 1;
    }
  }
  return uVar4;
}

