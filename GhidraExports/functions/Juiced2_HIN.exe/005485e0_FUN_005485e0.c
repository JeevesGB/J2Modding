// FUN_005485e0 at 005485e0

undefined4 __fastcall FUN_005485e0(int *param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  undefined4 uStack_8;
  
  fVar1 = *(float *)(param_1[0xf] + 0xe4);
  fVar2 = *(float *)(param_1[0xf] + 0xd8);
  fVar3 = (float10)(**(code **)(*param_1 + 0x24))();
  uStack_8 = (undefined4)(longlong)ROUND(fVar3 * (float10)(fVar1 * fVar2));
  return uStack_8;
}

