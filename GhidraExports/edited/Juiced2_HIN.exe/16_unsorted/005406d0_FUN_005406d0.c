// FUN_005406d0 at 005406d0

undefined4 __thiscall FUN_005406d0(void *this,int param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = (int *)(**(code **)(*(int *)(*(int *)((int)this + 0xc0) + param_1 * 0x2c) + 0x34))();
  puVar1 = param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,param_2,&param_1);
    fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0xa0))();
    *puVar1 = *puVar1 / (uint)(longlong)ROUND(fVar3);
  }
  return 0;
}

