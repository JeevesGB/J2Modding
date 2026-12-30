// FUN_0062e890 at 0062e890

undefined4 __thiscall FUN_0062e890(void *this,int *param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uStack_8;
  
  iVar3 = (**(code **)(*param_1 + 8))();
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  uStack_8 = (undefined4)(longlong)ROUND(fVar2 * *(float *)((int)this + 0x10));
  *(undefined4 *)(*(int *)((int)this + 8) + 0xcc) = uStack_8;
  if (399 < *(uint *)(*(int *)((int)this + 8) + 0xcc)) {
    puVar1 = (uint *)(*(int *)((int)this + 8) + 0xcc);
    *puVar1 = *puVar1 >> 1;
    if (DAT_007a0bf4 != 0) {
      puVar1 = (uint *)(*(int *)((int)this + 8) + 0xcc);
      *puVar1 = *puVar1 >> 1;
      return 1;
    }
  }
  return 1;
}

