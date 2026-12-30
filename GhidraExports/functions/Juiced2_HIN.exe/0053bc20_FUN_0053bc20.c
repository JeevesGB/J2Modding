// FUN_0053bc20 at 0053bc20

undefined4 __thiscall FUN_0053bc20(void *this,uint *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_4;
  
  uVar4 = 0;
  uVar3 = 0xffffffff;
  local_4 = 3.4028235e+38;
  if (*(int *)((int)this + 0xdc) != 0) {
    do {
      iVar2 = (**(code **)(*(int *)this + 0x6c))(uVar4);
      if (((iVar2 == 0) &&
          (fVar1 = *(float *)(*(int *)((int)this + 0x6c) + uVar4 * 4), fVar1 != 0.0)) &&
         (fVar1 < local_4)) {
        uVar3 = uVar4;
        local_4 = fVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 0xdc));
    if (uVar3 != 0xffffffff) {
      *param_1 = uVar3;
      return 2;
    }
  }
  return 4;
}

