// FUN_005959d0 at 005959d0

void __fastcall FUN_005959d0(int param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  float10 fVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0xc))();
  fVar3 = (float10)(**(code **)*puVar1)();
  *(float *)(param_1 + 4) = (float)((float10)(float)fVar2 - fVar3);
  return;
}

