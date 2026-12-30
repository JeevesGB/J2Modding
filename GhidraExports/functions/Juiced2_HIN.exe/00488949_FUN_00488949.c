// FUN_00488949 at 00488949

undefined4 __fastcall FUN_00488949(int param_1)

{
  float fVar1;
  float10 fVar2;
  void *in_EAX;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  ulonglong uVar9;
  float local_c;
  float local_8;
  
  if ((*(byte *)((int)in_EAX + 0x1d8) & 1) == 0) {
    local_c = *(float *)(*(int *)(*(int *)((int)in_EAX + 0xc) + 0x10) + 0x40);
    uVar3 = 0;
    fVar7 = FUN_00487278(param_1);
    fVar1 = *(float *)((int)in_EAX + 0x274);
    fVar2 = (float10)local_c;
    fVar8 = (float10)(**(code **)(**(int **)((int)in_EAX + 0x1c) + 0x2c))();
    local_8 = (float)fVar8;
    local_c = 0.0;
    iVar4 = FUN_00488858(in_EAX,fVar1 * 3.0 * local_8 + (1.0 - local_8) * 200.0,
                         (float)(((float10)1 - fVar7) * fVar2),&local_c);
    if (iVar4 != 0) {
      (**(code **)(**(int **)((int)in_EAX + 0x1c) + 0x2c))();
      uVar9 = FUN_006bc496();
      uVar5 = (uint)uVar9;
      if (local_c != 0.0) {
        uVar9 = FUN_006bc496();
        uVar5 = (uint)uVar9;
      }
      uVar6 = FUN_004010f2();
      if (uVar6 % uVar5 == 0) {
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

