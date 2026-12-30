// FUN_004b9b93 at 004b9b93

void FUN_004b9b93(float param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0049d977();
  fVar4 = param_2 - local_8;
  local_8 = 0.0;
  if ((*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24)) / 0x74 != 0) {
    param_2 = 0.0;
    do {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0x24) + 0x10 + (int)param_2);
      iVar2 = *piVar1;
      fVar3 = (float10)(**(code **)(iVar2 + 0x18))();
      fVar3 = (float10)(**(code **)(*piVar1 + 0x14))((float)(fVar3 + (float10)fVar4));
      (**(code **)(iVar2 + 0x10))((float)(fVar3 + (float10)(param_1 - local_c)));
      local_8 = (float)((int)local_8 + 1);
      param_2 = (float)((int)param_2 + 0x74);
    } while ((uint)local_8 <
             (uint)((*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24)) / 0x74));
  }
  return;
}

