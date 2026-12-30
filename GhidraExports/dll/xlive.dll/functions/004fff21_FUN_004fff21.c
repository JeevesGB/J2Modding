// FUN_004fff21 at 004fff21

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fff21(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  DWORD DVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  
  FUN_004fe988();
  uVar4 = FUN_00547326(0xff);
  fVar8 = (float10)FUN_004ffe57(uVar4);
  if (DAT_00a6e9d8 == 0) {
    if (DAT_00a6e9b8 == 1) {
      FUN_0094a514();
      FUN_0094a2c7((float)DAT_00a62a8c * (float)fVar8);
    }
  }
  else {
    if (DAT_00a6e8e0 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
      uVar3 = DAT_00a6e980;
      uVar2 = DAT_00a6e97c;
      uVar1 = DAT_00a6e978;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
      DAT_00a6e984 = FUN_004fea5c(uVar3,uVar1,uVar2);
    }
    FUN_0094a514();
    FUN_0094a2c7((float)DAT_00a62a8c * (float)fVar8);
    if (param_1 == 1) {
      (**(code **)(*DAT_00a6e9c0 + 0x14))();
    }
  }
  DVar5 = GetTickCount();
  uVar7 = DVar5 - _DAT_00a6ea94;
  _DAT_00a6ea94 = DVar5;
  if (DAT_00a6e308 != 0) {
    if (10000 < uVar7) {
      FUN_004fe953();
    }
    iVar6 = FUN_0050819b();
    if ((iVar6 == 0) && (DAT_00a6e9b8 != 0)) {
      FUN_004fedc3();
    }
  }
  FUN_00547326(uVar4);
  FUN_004fe9a0();
  return;
}

