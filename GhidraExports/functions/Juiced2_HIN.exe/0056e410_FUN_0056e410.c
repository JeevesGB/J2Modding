// FUN_0056e410 at 0056e410

undefined4 FUN_0056e410(undefined4 param_1)

{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (in_EAX == 0) {
    piVar1 = FUN_00571db0();
    uVar2 = FUN_0056e300(param_1,0x10,0,0,piVar1);
  }
  else {
    puVar3 = (undefined4 *)FUN_00571f10(in_EAX);
    uVar2 = (**(code **)(*(int *)*puVar3 + 0x34))();
    DAT_007a0bdc = 1;
    if (DAT_007a0bd8 != 0) {
      FUN_00574bd0();
    }
  }
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return uVar2;
}

