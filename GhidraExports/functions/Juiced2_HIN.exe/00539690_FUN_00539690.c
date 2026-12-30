// FUN_00539690 at 00539690

undefined4 __thiscall FUN_00539690(void *this,float param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = 0.0;
  if ((0.0 <= param_1) && (fVar3 = 1.0, param_1 <= 1.0)) {
    fVar3 = param_1;
  }
  iVar2 = 1;
  *(float *)((int)this + 0x5c) = fVar3;
  if (1 < *(int *)((int)this + 0x58)) {
    iVar1 = 0x2c;
    do {
      (**(code **)(*(int *)this + 0x24))
                (*(undefined4 *)(*(int *)((int)this + 0x54) + iVar1),
                 *(undefined4 *)(*(int *)((int)this + 0x54) + 0x10 + iVar1));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x2c;
    } while (iVar2 < *(int *)((int)this + 0x58));
  }
  return 0;
}

