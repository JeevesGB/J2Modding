// FUN_004a958e at 004a958e

void FUN_004a958e(float param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (param_3 == 7) {
    iVar1 = FUN_004a951f(7);
    *(undefined4 *)(*(int *)(iVar1 + 8) * 0x4c + 0x1c + *(int *)((int)param_1 + 0x60)) = 0;
    FUN_00433834(1);
    FUN_00433834(0);
  }
  else {
    iVar1 = FUN_004a951f(param_3);
    *(undefined4 *)(*(int *)(iVar1 + 8) * 0x4c + 0x1c + *(int *)((int)param_1 + 0x60)) = 0;
    FUN_00433834(1);
    iVar1 = FUN_004a94f1(param_3 + 1);
    if (iVar1 == 0) {
      FUN_00433834(0);
    }
    if (param_3 != (*(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70)) / 0x4c + -1) {
      fVar2 = *(float *)((int)param_1 + 0x70);
      fVar3 = fVar2;
      FUN_0049d977();
      FUN_004b9b93(fVar2,fVar3);
      FUN_004a96f2((void *)(param_3 + 1),param_1);
    }
  }
  return;
}

