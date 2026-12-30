// FUN_00488858 at 00488858

void __thiscall FUN_00488858(void *this,float param_1,float param_2,undefined4 *param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)((int)this + 0x1e8);
  for (piVar3 = *(int **)((int)this + 0x1e4); piVar3 != piVar2; piVar3 = piVar3 + 1) {
    fVar1 = (float)((int *)*piVar3)[5];
    if (((param_1 < fVar1) && (fVar1 < param_2)) &&
       (*(int *)(*(int *)(*(int *)*piVar3 + 0x14) + 100) != 0)) {
      *param_3 = 1;
    }
  }
  return;
}

