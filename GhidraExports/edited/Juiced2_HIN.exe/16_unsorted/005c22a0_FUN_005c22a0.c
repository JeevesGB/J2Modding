// FUN_005c22a0 at 005c22a0

void __thiscall FUN_005c22a0(void *this,undefined4 param_1,float *param_2)

{
  undefined8 *puVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_78;
  float fStack_74;
  float afStack_70 [2];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 local_48 [68];
  
  (**(code **)(*(int *)this + 0x14))(param_1,local_48);
  (**(code **)(*(int *)this + 0x18))(param_1,afStack_70);
  fVar2 = FUN_0040d196(afStack_70[0] * afStack_70[0] + fStack_74 * fStack_74 + fStack_78 * fStack_78
                      );
  fVar5 = 1.0;
  fVar4 = 0.0;
  fVar3 = (float)((float10)1 / (fVar2 + (float10)1.1920929e-07));
  afStack_70[0] = afStack_70[0] * fVar3;
  fVar6 = fVar3 * fStack_78;
  fVar3 = fStack_74 * fVar3;
  if (ABS(afStack_70[0]) + ABS(fVar3 - 1.0) + ABS(fVar6) < DAT_0078a070) {
    fVar4 = 1.0;
    fVar5 = 0.0;
  }
  fStack_64 = fVar4 * fVar6 - afStack_70[0] * 0.0;
  fStack_60 = fVar3 * 0.0 - fVar5 * fVar6;
  fStack_68 = fVar5 * afStack_70[0] - fVar4 * fVar3;
  fVar2 = FUN_0040d196(fStack_60 * fStack_60 + fStack_64 * fStack_64 + fStack_68 * fStack_68);
  param_2[6] = fVar3;
  fVar4 = (float)((float10)1 / (fVar2 + (float10)1.1920929e-07));
  fVar5 = fStack_64 * fVar4;
  fVar7 = fStack_60 * fVar4;
  fVar4 = fVar4 * fStack_68;
  *param_2 = fVar4;
  param_2[2] = fVar6;
  param_2[10] = afStack_70[0];
  param_2[3] = fStack_58;
  param_2[7] = fStack_54;
  param_2[4] = fVar5;
  param_2[8] = fVar7;
  param_2[1] = fVar7 * fVar3 - fVar5 * afStack_70[0];
  param_2[5] = afStack_70[0] * fVar4 - fVar7 * fVar6;
  param_2[9] = fVar5 * fVar6 - fVar3 * fVar4;
  param_2[0xb] = fStack_50;
  puVar1 = (undefined8 *)FUN_0040d4db(param_2,(float *)((int)this + 0x2c));
  *(undefined8 *)param_2 = *puVar1;
  *(undefined8 *)(param_2 + 2) = puVar1[1];
  *(undefined8 *)(param_2 + 4) = puVar1[2];
  *(undefined8 *)(param_2 + 6) = puVar1[3];
  *(undefined8 *)(param_2 + 8) = puVar1[4];
  *(undefined8 *)(param_2 + 10) = puVar1[5];
  return;
}

