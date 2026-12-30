// FUN_0051de6c at 0051de6c

undefined4 __thiscall FUN_0051de6c(void *this,int *param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + 0x38) = fVar1;
  return 1;
}

