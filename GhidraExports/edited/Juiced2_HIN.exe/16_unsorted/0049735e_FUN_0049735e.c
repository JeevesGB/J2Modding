// FUN_0049735e at 0049735e

void FUN_0049735e(float param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *unaff_EDI;
  float10 fVar5;
  float fVar6;
  ulonglong uVar7;
  float local_3c;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  int *local_c;
  float local_8;
  
  local_8 = (float)*(int *)((int)unaff_EDI + 0x14);
  puVar4 = (undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38) + 0x10);
  if (*(int *)((int)unaff_EDI + 0x14) < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_8 = param_1 / local_8;
  puVar1 = (undefined4 *)FUN_00404687(*puVar4,param_2);
  piVar2 = (int *)*puVar1;
  local_c = piVar2;
  if (piVar2 != (int *)0x0) {
    FUN_0056f0c0();
  }
  fVar5 = FUN_005c1080(piVar2,local_8);
  local_8 = (float)fVar5;
  FUN_00419016(&local_2c,local_8,param_2);
  FUN_0045834f(puVar4,local_8,param_2);
  local_1c = local_34;
  local_14 = -0.0 - local_3c;
  local_18 = 0.0;
  FUN_00418660();
  uVar7 = FUN_006bc496();
  fVar6 = (float)(int)*(char *)(*(int *)((int)unaff_EDI + 0x10) + (int)uVar7) * 25.0;
  local_1c = local_2c + fVar6 * local_1c;
  local_18 = local_28 + local_18 * fVar6;
  local_14 = local_24 + local_14 * fVar6;
  piVar2 = FUN_00497617(unaff_EDI,(int *)&param_2);
  pfVar3 = (float *)(**(code **)(*(int *)*piVar2 + 0x24))((int)uVar7);
  *pfVar3 = local_1c;
  pfVar3[1] = local_18;
  pfVar3[2] = local_14;
  FUN_00499328();
  FUN_00499328();
  return;
}

