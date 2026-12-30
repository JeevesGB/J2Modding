// FUN_005d0130 at 005d0130

void FUN_005d0130(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 *puVar7;
  
  iVar4 = in_EAX;
  while( true ) {
    iVar2 = iVar4 * 2;
    iVar4 = iVar2 + 2;
    if (param_2 <= iVar4) break;
    puVar7 = *(undefined4 **)(param_1 + -4 + iVar4 * 4);
    fVar5 = (float10)(**(code **)**(undefined4 **)(param_1 + iVar4 * 4))();
    fVar6 = (float10)(**(code **)*puVar7)();
    if (fVar6 < (float10)(float)fVar5) {
      iVar4 = iVar2 + 1;
    }
    FUN_005eefd0();
  }
  if (iVar4 == param_2) {
    FUN_005eefd0();
  }
  puVar7 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(param_3[1] + 4) + 8 + (int)param_3));
  }
  FUN_005d0210(param_1,in_EAX,puVar7);
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

