// FUN_00460a11 at 00460a11

void __thiscall FUN_00460a11(void *this,undefined3 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  undefined1 uVar3;
  float in_XMM0_Da;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = (int *)(in_EAX + 0xa8 + (int)this * 4);
  if (*piVar1 != 0) {
    uVar3 = (undefined1)(int)(in_XMM0_Da * 76.5);
    _param_1 = CONCAT13(uVar3,param_1);
    uVar4 = _param_1;
    piVar2 = (int *)FUN_005d43e0("frontSideColour");
    FUN_005d3d60(*piVar1,piVar2,uVar4);
    if (this != (void *)0x0) {
      FUN_0056f0d0();
    }
    uVar4 = _param_1;
    piVar2 = (int *)FUN_005d43e0("backSideColour");
    FUN_005d3d60(*piVar1,piVar2,uVar4);
    if (this != (void *)0x0) {
      FUN_0056f0d0();
    }
    _param_1 = CONCAT13(uVar3,param_1);
    iVar5 = _param_1;
    piVar2 = (int *)FUN_005d43e0("frontFrontColour");
    FUN_005d3d60(*piVar1,piVar2,iVar5);
    if (this != (void *)0x0) {
      FUN_0056f0d0();
    }
    iVar5 = _param_1;
    piVar2 = (int *)FUN_005d43e0("backBackColour");
    FUN_005d3d60(*piVar1,piVar2,iVar5);
    if (_param_1 != 0) {
      FUN_0056f0d0();
    }
    piVar2 = (int *)FUN_005d43e0("lineColour");
    FUN_005d3d60(*piVar1,piVar2,param_2);
    if (_param_1 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

